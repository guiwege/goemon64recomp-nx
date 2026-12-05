#include "patches.h"
#include "input.h"
#include "camera.h"

// @recomp Analog camera: orbit a private Camera copy and feed it to render,
// movement, skybox, and audio. The live Camera at 0x8020CBF0 is never written.

// Processed stick record; a valid pointer means the field engine is in gameplay.
#define ACAM_MOVE_PTR ((u32 *)0x8020CA2C)

// Field engine overlay (Impact and other slot-A modes unload this).
#define ACAM_FIELD_ENGINE_FILE_ID 11

// Current map id; capture resets on area change.
#define ACAM_MAP_ID ((volatile u16 *)0x800C7AB2)

#define ACAM_YAW_RATE_PER_S 0x5800
#define ACAM_PITCH_RATE_PER_S 0x2C00
#define ACAM_PITCH_MAX 0x2000
#define ACAM_PITCH_MIN (-0x1000)

// Absolute eye-elevation clamp [−10°, +55°] so guLookAt's up-vector stays valid.
#define ACAM_ELEV_MAX_S 0.8192f /* sin +55deg */
#define ACAM_ELEV_MAX_C 0.5736f /* cos +55deg */
#define ACAM_ELEV_MIN_S 0.1736f /* |sin -10deg| */
#define ACAM_ELEV_MIN_C 0.9848f /* cos -10deg */

#define ACAM_MAX_DT_US 50000u
// One 30 Hz tick: hitch / first-frame dt is clamped here instead of zeroed,
// which would leave yaw/pitch stuck at 0 forever on a slow or bursty hook.
#define ACAM_FRAME_DT_US 33000u

// Stick released and player idle (no buttons, left stick centered): hold the
// orbit, then ease back into vanilla follow.
#define ACAM_IDLE_US 2000000u
#define ACAM_RETURN_US 1000000u

static s16 g_analog_cam_yaw = 0;
static s16 g_analog_cam_pitch = 0;
static s32 g_acam_captured = 0;
static f32 g_acam_dir_x = 0.0f;
static f32 g_acam_dir_z = 0.0f;
static s32 g_acam_last_map = -1;
static u32 g_acam_last_activity_us = 0;
static f32 g_acam_return = 0.0f;

static Camera acam_basis_cam;
static Camera acam_sky_cam;
static Camera acam_audio_cam;

// math_sin uses a 0x400 full turn; yaw/pitch are 0x10000 binang.
static f32 acam_sin(s32 angle) {
    return func_80003E10_4A10((angle >> 6) & 0x3FF);
}

static f32 acam_cos(s32 angle) {
    return func_80003E10_4A10(((angle >> 6) + 0x100) & 0x3FF);
}

static s32 acam_field_engine_loaded(void) {
    u32 addr = (u32)func_800141C4_14DC4(ACAM_FIELD_ENGINE_FILE_ID);
    return (addr != 0u) && (addr != 0xFFFFFFFFu);
}

static s32 acam_stick_record_valid(void) {
    u32 pp = *ACAM_MOVE_PTR;
    return (pp >= 0x80000000u && pp < 0x80800000u);
}

// Movement/skybox/audio swap only. Render apply does not use this: an AND of
// file_11 and *0x8020CA2C was swallowing analog in the field (C-buttons already
// skipped by the host, so the stick did nothing). Android only tests the stick
// record; either signal is enough to treat this as field gameplay.
static s32 acam_in_gameplay(void) {
    return acam_field_engine_loaded() || acam_stick_record_valid();
}

static s32 acam_engaged(void) {
    return g_analog_cam_yaw != 0 || g_analog_cam_pitch != 0 || g_acam_captured;
}

// Standing still: no N64 buttons and the left stick is centered. Right-stick
// orbit is not in this pad (Analog Camera On skips RStick* C-buttons).
static s32 acam_player_idle(void) {
    CONTROLLER_W *pad = &D_8008CCC0_8D8C0.controller[0];
    return pad->button_held_down == 0 && pad->stick_magnitude == 0.0f;
}

static void acam_reset(void) {
    g_analog_cam_yaw = 0;
    g_analog_cam_pitch = 0;
    g_acam_captured = 0;
    g_acam_last_activity_us = 0;
    g_acam_return = 0.0f;
}

static void acam_blend_to_vanilla(Camera *rotated, const Camera *vanilla) {
    f32 t = g_acam_return;
    f32 u;

    if (t <= 0.0f) {
        return;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    t = t * t * (3.0f - 2.0f * t);
    u = 1.0f - t;
    rotated->position.x = rotated->position.x * u + vanilla->position.x * t;
    rotated->position.y = rotated->position.y * u + vanilla->position.y * t;
    rotated->position.z = rotated->position.z * u + vanilla->position.z * t;
    rotated->look_at.x = rotated->look_at.x * u + vanilla->look_at.x * t;
    rotated->look_at.y = rotated->look_at.y * u + vanilla->look_at.y * t;
    rotated->look_at.z = rotated->look_at.z * u + vanilla->look_at.z * t;
}

// Drop UI/system cameras (bit-exact eye=(0,0,100), look_at=(0,0,0)).
static s32 acam_is_gameplay_camera(Camera *cam) {
    if (cam->position.x == 0.0f && cam->position.y == 0.0f &&
        cam->position.z == 100.0f &&
        cam->look_at.x == 0.0f && cam->look_at.y == 0.0f &&
        cam->look_at.z == 0.0f) {
        return 0;
    }
    return 1;
}

void update_analog_camera(void) {
    s32 enabled = recomp_get_analog_cam_enabled();
    s32 field_engine = acam_field_engine_loaded();
    s32 map = (s32)*ACAM_MAP_ID;
    static u32 acam_last_us = 0;
    u32 now_us;
    u32 dt_us;
    f32 dt;
    float input_x;
    float input_y;
    s32 invert_x = 0;
    s32 invert_y = 0;
    f32 yaw_rate;
    f32 pitch_rate;

    if (map != g_acam_last_map) {
        s32 prev = g_acam_last_map;
        g_acam_last_map = map;
        if (prev != -1) {
            acam_reset();
        }
    }

    if (!enabled) {
        acam_reset();
        recomp_set_right_analog_suppressed(0);
        return;
    }

    // Impact / non-file_11: suppress C-from-stick on the host. Do not skip
    // accumulation — overlay lookup failing here used to make Analog Camera On
    // a complete no-op (C already skipped, orbit never engaged).
    recomp_set_right_analog_suppressed(!field_engine);

    now_us = recomp_time_us();
    dt_us = now_us - acam_last_us;
    acam_last_us = now_us;
    if (dt_us > ACAM_MAX_DT_US) {
        dt_us = ACAM_FRAME_DT_US;
    }
    dt = (f32)dt_us * (1.0f / 1000000.0f);

    recomp_get_camera_inputs(&input_x, &input_y);
    recomp_get_analog_inverted_axes(&invert_x, &invert_y);
    if (invert_x) {
        input_x = -input_x;
    }
    if (invert_y) {
        input_y = -input_y;
    }

    if (input_x == 0.0f && input_y == 0.0f) {
        if (!acam_player_idle()) {
            // Walking or a button held: 2s idle does not start yet.
            g_acam_last_activity_us = now_us;
            g_acam_return = 0.0f;
            return;
        }
        if (acam_engaged() && g_acam_last_activity_us != 0) {
            u32 idle_us = now_us - g_acam_last_activity_us;
            if (idle_us >= ACAM_IDLE_US) {
                u32 return_us = idle_us - ACAM_IDLE_US;
                if (return_us >= ACAM_RETURN_US) {
                    acam_reset();
                } else {
                    g_acam_return = (f32)return_us * (1.0f / (f32)ACAM_RETURN_US);
                }
            }
        }
        return;
    }

    g_acam_last_activity_us = now_us;
    g_acam_return = 0.0f;

    // Sensitivity is fixed at the Android default of 50.
    yaw_rate = (f32)ACAM_YAW_RATE_PER_S;
    pitch_rate = (f32)ACAM_PITCH_RATE_PER_S;

    // Quadratic curve: fine control near center, full rate at full tilt.
    // Invert None: stick right looks right, stick up looks up.
    if (input_x != 0.0f) {
        f32 curved = input_x * (input_x < 0.0f ? -input_x : input_x);
        s32 delta = (s32)(-curved * yaw_rate * dt);
        g_analog_cam_yaw = (s16)(g_analog_cam_yaw + delta);
    }
    if (input_y != 0.0f) {
        f32 curved = input_y * (input_y < 0.0f ? -input_y : input_y);
        s32 pitch = (s32)g_analog_cam_pitch + (s32)(curved * pitch_rate * dt);
        if (pitch > ACAM_PITCH_MAX) {
            pitch = ACAM_PITCH_MAX;
        }
        if (pitch < ACAM_PITCH_MIN) {
            pitch = ACAM_PITCH_MIN;
        }
        g_analog_cam_pitch = (s16)pitch;
    }
}

// allow_capture: 1 for render/basis/skybox, 0 for audio (must not seed azimuth).
static void acam_rotate_in_place(Camera *cam, int allow_capture) {
    f32 lx = cam->position.x - cam->look_at.x;
    f32 ly = cam->position.y - cam->look_at.y;
    f32 lz = cam->position.z - cam->look_at.z;
    f32 r = __builtin_sqrtf(lx * lx + lz * lz);
    f32 s;
    f32 c;
    f32 dx;
    f32 dz;
    f32 dy;

    if (!g_acam_captured) {
        if (!allow_capture) {
            return;
        }
        if (r < 1.0f) {
            return;
        }
        g_acam_dir_x = lx / r;
        g_acam_dir_z = lz / r;
        g_acam_captured = 1;
    }

    s = acam_sin(g_analog_cam_yaw);
    c = acam_cos(g_analog_cam_yaw);
    dx = (g_acam_dir_x * c - g_acam_dir_z * s) * r;
    dz = (g_acam_dir_x * s + g_acam_dir_z * c) * r;
    dy = ly;

    if (g_analog_cam_pitch != 0) {
        f32 d = __builtin_sqrtf(dx * dx + dz * dz);
        if (d > 1.0f) {
            f32 ps = acam_sin(g_analog_cam_pitch);
            f32 pc = acam_cos(g_analog_cam_pitch);
            f32 nd = d * pc - dy * ps;
            f32 ny = d * ps + dy * pc;
            f32 radius = __builtin_sqrtf(nd * nd + ny * ny);

            if (nd < radius * ACAM_ELEV_MAX_C) {
                if (ny > 0.0f) {
                    nd = radius * ACAM_ELEV_MAX_C;
                    ny = radius * ACAM_ELEV_MAX_S;
                } else if (ny < -radius * ACAM_ELEV_MIN_S) {
                    nd = radius * ACAM_ELEV_MIN_C;
                    ny = -radius * ACAM_ELEV_MIN_S;
                }
            } else if (ny < -nd * (ACAM_ELEV_MIN_S / ACAM_ELEV_MIN_C)) {
                nd = radius * ACAM_ELEV_MIN_C;
                ny = -radius * ACAM_ELEV_MIN_S;
            }

            dx *= nd / d;
            dz *= nd / d;
            dy = ny;
        }
    }

    cam->position.x = cam->look_at.x + dx;
    cam->position.y = cam->look_at.y + dy;
    cam->position.z = cam->look_at.z + dz;
    cam->unknown_18 = 0;
}

Camera *apply_analog_camera(Camera *cam) {
    static Camera rotated;

    if (cam == NULL) {
        return cam;
    }
    if (!recomp_get_analog_cam_enabled()) {
        return cam;
    }
    if (!acam_is_gameplay_camera(cam)) {
        return cam;
    }
    if (!acam_engaged()) {
        return cam;
    }

    memcpy(&rotated, cam, sizeof(Camera));
    acam_rotate_in_place(&rotated, 1);
    acam_blend_to_vanilla(&rotated, cam);
    return &rotated;
}

static s32 acam_should_swap(void) {
    return recomp_get_analog_cam_enabled() && acam_engaged() && acam_in_gameplay();
}

RECOMP_PATCH s32 func_801CE3F0_58A300(u8 *task, f32 speed) {
    u32 obj;
    u8 *rec;
    f32 mag;
    f32 x;
    f32 z;
    u32 node = 0;
    u32 old_cam = 0;
    s32 swapped = 0;
    s32 ret;

    *(f32 *)(task + 0x74) = 0.0f;
    *(f32 *)(task + 0x78) = 0.0f;
    *(f32 *)(task + 0x7C) = 0.0f;

    obj = *(u32 *)(task + 0x64);
    if (*(u8 *)(obj + 0x5E) & 2) {
        return 0x400;
    }

    rec = (u8 *)*ACAM_MOVE_PTR;
    mag = *(f32 *)(rec + 0xC);

    if (mag == 0.0f) {
        u32 ctl = *(u32 *)(task + 0x5C);
        if (!(*(u16 *)(ctl + 0x0) & 1)) {
            *(u8 *)((u32)D_801FC624_5B8534 + 0xAB) = 0;
            *(u8 *)(*(u32 *)(task + 0x5C) + 0x78) = 0;
            return 0x400;
        }
    }

    x = -*(f32 *)(rec + 0x10);
    z = *(f32 *)(rec + 0x14);
    if (mag != 0.0f) {
        x /= mag;
        z /= mag;
    }

    if (speed == 0.0f) {
        return 0x400;
    }

    // Point node+0x2C at a rotated copy for the duration of the resolver call.
    if (acam_should_swap()) {
        node = *(u32 *)(obj + 0x18);
        if (node >= 0x80000000u && node < 0x80800000u) {
            old_cam = *(u32 *)(node + 0x2C);
            Camera *real = (Camera *)(old_cam & 0x8FFFFFFE);
            if ((u32)real >= 0x80000000u && (u32)real < 0x80800000u &&
                acam_is_gameplay_camera(real)) {
                memcpy(&acam_basis_cam, real, sizeof(Camera));
                acam_rotate_in_place(&acam_basis_cam, 1);
                acam_blend_to_vanilla(&acam_basis_cam, real);
                *(u32 *)(node + 0x2C) = (u32)&acam_basis_cam | (old_cam & ~0x8FFFFFFEu);
                swapped = 1;
            }
        }
    }

    ret = func_801CE4D0_58A3E0(task, (f32 *)(task + 0x74), x, z, speed);

    if (swapped) {
        *(u32 *)(node + 0x2C) = old_cam;
    }

    return ret;
}

static s32 acam_sky_swap(u32 *out_node, u32 *out_old) {
    u32 player;
    u32 obj;
    u32 node;
    u32 old_cam;
    Camera *real;

    if (!acam_should_swap()) {
        return 0;
    }

    player = (u32)D_801FC604_5B8514;
    if (player < 0x80000000u || player >= 0x80800000u) {
        return 0;
    }
    obj = *(u32 *)(player + 0x64);
    if (obj < 0x80000000u || obj >= 0x80800000u) {
        return 0;
    }
    node = *(u32 *)(obj + 0x18);
    if (node < 0x80000000u || node >= 0x80800000u) {
        return 0;
    }

    old_cam = *(u32 *)(node + 0x2C);
    real = (Camera *)(old_cam & 0x8FFFFFFE);
    if ((u32)real < 0x80000000u || (u32)real >= 0x80800000u ||
        !acam_is_gameplay_camera(real)) {
        return 0;
    }

    memcpy(&acam_sky_cam, real, sizeof(Camera));
    acam_rotate_in_place(&acam_sky_cam, 1);
    acam_blend_to_vanilla(&acam_sky_cam, real);
    *(u32 *)(node + 0x2C) = (u32)&acam_sky_cam | (old_cam & ~0x8FFFFFFEu);

    *out_node = node;
    *out_old = old_cam;
    return 1;
}

static void acam_sky_unswap(u32 node, u32 old_cam) {
    *(u32 *)(node + 0x2C) = old_cam;
}

RECOMP_PATCH void func_801F8644_5B4554(void *task, void *node_arg) {
    u32 node = 0;
    u32 old_cam = 0;
    s32 swapped;

    (void)task;

    swapped = acam_sky_swap(&node, &old_cam);
    func_801F8670_5B4580(node_arg, 0x280, 0x88);
    if (swapped) {
        acam_sky_unswap(node, old_cam);
    }
}

RECOMP_PATCH void func_802242DC_68DCBC(u8 *task, void *arg1) {
    u8 mode = *(u8 *)(task + 0x5D);

    (void)arg1;

    if (mode == 0) {
        u8 *p = task + 0x5C;
        s16 count = *(s16 *)(p + 0x2);
        f32 scroll_u;
        u32 node;

        if (count > 0) {
            f32 u_cur = *(f32 *)(p + 0x8);
            f32 u_step = *(f32 *)(p + 0xC);
            f32 v_cur = *(f32 *)(p + 0x14);
            f32 v_step = *(f32 *)(p + 0x18);

            *(s16 *)(p + 0x2) = count - 1;
            *(f32 *)(p + 0x8) = u_cur + u_step;
            *(f32 *)(p + 0x14) = v_cur + v_step;
        }
        scroll_u = *(f32 *)(p + 0x8);

        node = *(u32 *)(p + 0x20);
        *(f32 *)(node + 0x14) = scroll_u;
        node = *(u32 *)(p + 0x20);
        *(f32 *)(node + 0x18) = *(f32 *)(p + 0x14);
    } else if (mode == 1) {
        u8 *sky_node = (u8 *)*(u32 *)(task + 0x7C);
        u32 node = 0;
        u32 old_cam = 0;
        s32 swapped = acam_sky_swap(&node, &old_cam);

        func_801F8670_5B4580(sky_node, *(u16 *)(sky_node + 0x10),
                             *(u16 *)(sky_node + 0x12));

        if (swapped) {
            acam_sky_unswap(node, old_cam);
        }
    }
}

RECOMP_PATCH void func_8000F6E8_102E8(u32 sound_id, void *cam, u32 x, u32 z,
                                      u32 a, u32 b) {
    void *use_cam = cam;

    if (cam != NULL && acam_should_swap()) {
        Camera *real = (Camera *)(((u32)cam) & 0x8FFFFFFE);
        if ((u32)real >= 0x80000000u && (u32)real < 0x80800000u &&
            acam_is_gameplay_camera(real)) {
            memcpy(&acam_audio_cam, real, sizeof(Camera));
            acam_rotate_in_place(&acam_audio_cam, 0);
            acam_blend_to_vanilla(&acam_audio_cam, real);
            use_cam = &acam_audio_cam;
        }
    }

    func_8000FE1C_10A1C(sound_id & 0xFFFF, use_cam, x, z, a, b);
}
