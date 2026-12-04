#ifndef PATCH_CAMERA_H
#define PATCH_CAMERA_H

#include "types.h"

// Per-frame analog camera: read the right stick and accumulate orbit yaw/pitch.
void update_analog_camera(void);

// Rotate a private Camera copy for look-at. Returns cam unchanged when inactive.
Camera *apply_analog_camera(Camera *cam);

#endif // PATCH_CAMERA_H
