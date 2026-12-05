#include "recomp.h"

#ifdef __cplusplus
extern "C" {
#endif

void acam_rotate_in_place_00000610(uint8_t* rdram, recomp_context* ctx);
void acam_blend_to_vanilla_000008A0(uint8_t* rdram, recomp_context* ctx);
void acam_sky_swap_00000990(uint8_t* rdram, recomp_context* ctx);
void func_80016C44_17844(uint8_t* rdram, recomp_context* ctx);
void apply_analog_camera(uint8_t* rdram, recomp_context* ctx);
void func_80018908_19508(uint8_t* rdram, recomp_context* ctx);
void func_80018CA0_198A0(uint8_t* rdram, recomp_context* ctx);
void func_80021740_22340(uint8_t* rdram, recomp_context* ctx);
void func_80022A74_23674(uint8_t* rdram, recomp_context* ctx);
void func_80022214_22E14(uint8_t* rdram, recomp_context* ctx);
void func_80021894_22494(uint8_t* rdram, recomp_context* ctx);
void func_80022EC0_23AC0(uint8_t* rdram, recomp_context* ctx);
void func_80022500_23100(uint8_t* rdram, recomp_context* ctx);
void func_80021B98_22798(uint8_t* rdram, recomp_context* ctx);
void func_80022348_22F48(uint8_t* rdram, recomp_context* ctx);
void func_80022DF4_239F4(uint8_t* rdram, recomp_context* ctx);
void update_analog_camera(uint8_t* rdram, recomp_context* ctx);
void func_801CE3F0_58A300(uint8_t* rdram, recomp_context* ctx);
void func_801F8644_5B4554(uint8_t* rdram, recomp_context* ctx);
void func_802242DC_68DCBC(uint8_t* rdram, recomp_context* ctx);
void func_8000F6E8_102E8(uint8_t* rdram, recomp_context* ctx);
void recomp_on_init(uint8_t* rdram, recomp_context* ctx);
void func_80004170_4D70(uint8_t* rdram, recomp_context* ctx);
void func_800012FC_1EFC(uint8_t* rdram, recomp_context* ctx);
void overlay_apply_relocations(uint8_t* rdram, recomp_context* ctx);
void proutPrintf(uint8_t* rdram, recomp_context* ctx);
void recomp_printf(uint8_t* rdram, recomp_context* ctx);
void func_80001C00_2800(uint8_t* rdram, recomp_context* ctx);
void func_8001481C_1541C(uint8_t* rdram, recomp_context* ctx);
void func_8001198C_1258C(uint8_t* rdram, recomp_context* ctx);
void func_8003AFB0_3BBB0(uint8_t* rdram, recomp_context* ctx);
void func_8000A5C4_B1C4(uint8_t* rdram, recomp_context* ctx);
void func_08002414_715384(uint8_t* rdram, recomp_context* ctx);
void func_801CBB94_65EA44(uint8_t* rdram, recomp_context* ctx);
void func_80214530_69BF30(uint8_t* rdram, recomp_context* ctx);
void func_801CC710_65F5C0(uint8_t* rdram, recomp_context* ctx);
void func_80213AC8_672A78(uint8_t* rdram, recomp_context* ctx);
void func_801DD218_6085F8(uint8_t* rdram, recomp_context* ctx);
void func_801DD134_608514(uint8_t* rdram, recomp_context* ctx);
void func_801EBF48_5A7E58(uint8_t* rdram, recomp_context* ctx);
void recomp_update_inputs(uint8_t* rdram, recomp_context* ctx);
void recomp_puts(uint8_t* rdram, recomp_context* ctx);
void recomp_exit(uint8_t* rdram, recomp_context* ctx);
void recomp_get_gyro_deltas(uint8_t* rdram, recomp_context* ctx);
void recomp_get_mouse_deltas(uint8_t* rdram, recomp_context* ctx);
void recomp_powf(uint8_t* rdram, recomp_context* ctx);
void recomp_get_target_framerate(uint8_t* rdram, recomp_context* ctx);
void recomp_get_window_resolution(uint8_t* rdram, recomp_context* ctx);
void recomp_get_target_aspect_ratio(uint8_t* rdram, recomp_context* ctx);
void recomp_get_targeting_mode(uint8_t* rdram, recomp_context* ctx);
void recomp_get_bgm_volume(uint8_t* rdram, recomp_context* ctx);
void recomp_get_se_volume(uint8_t* rdram, recomp_context* ctx);
void recomp_time_us(uint8_t* rdram, recomp_context* ctx);
void recomp_get_autosave_enabled(uint8_t* rdram, recomp_context* ctx);
void recomp_load_overlays(uint8_t* rdram, recomp_context* ctx);
void recomp_unload_overlays(uint8_t* rdram, recomp_context* ctx);
void recomp_high_precision_fb_enabled(uint8_t* rdram, recomp_context* ctx);
void recomp_get_resolution_scale(uint8_t* rdram, recomp_context* ctx);
void recomp_get_inverted_axes(uint8_t* rdram, recomp_context* ctx);
void recomp_get_analog_inverted_axes(uint8_t* rdram, recomp_context* ctx);
void recomp_get_analog_cam_enabled(uint8_t* rdram, recomp_context* ctx);
void recomp_get_camera_inputs(uint8_t* rdram, recomp_context* ctx);
void recomp_set_right_analog_suppressed(uint8_t* rdram, recomp_context* ctx);
void recomp_run_ui_callbacks(uint8_t* rdram, recomp_context* ctx);

#ifdef __cplusplus
}
#endif
