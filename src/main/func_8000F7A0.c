#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 cameraGetMode();                                /* extern */
extern s32 D_800B4C28;
extern M2C_UNK gCameraBoundsMin;
extern M2C_UNK gCameraBoundsMax;

/* Clamps the camera position into the bounds box, inset by a margin (wider in camera mode 3), and keeps the camera above the floor height; returns 1 if it moved the camera. */ s32 func_8000F7A0(void *camera) {
    s32 margin;
    s32 moved;
    f32 limit;

    margin = 0xA;
    moved = 0;
    if (cameraGetMode() == 3) {
        margin = 0x1F4;
    }
    limit = (f32) (M2C_FIELD(&gCameraBoundsMin, s32 *, 0) + margin);
    if (M2C_FIELD(camera, f32 *, 4) < limit) {
        moved = 1;
        M2C_FIELD(camera, f32 *, 4) = limit;
    }
    limit = (f32) (M2C_FIELD(&gCameraBoundsMin, s32 *, 8) + margin);
    if (M2C_FIELD(camera, f32 *, 0xC) < limit) {
        moved = 1;
        M2C_FIELD(camera, f32 *, 0xC) = limit;
    }
    limit = (f32) (M2C_FIELD(&gCameraBoundsMax, s32 *, 0) - margin);
    if (limit < M2C_FIELD(camera, f32 *, 4)) {
        moved = 1;
        M2C_FIELD(camera, f32 *, 4) = limit;
    }
    limit = (f32) (M2C_FIELD(&gCameraBoundsMax, s32 *, 8) - margin);
    if (limit < M2C_FIELD(camera, f32 *, 0xC)) {
        moved = 1;
        M2C_FIELD(camera, f32 *, 0xC) = limit;
    }
    limit = (f32) (M2C_FIELD(&gCameraBoundsMax, s32 *, 4) - margin);
    if (limit < M2C_FIELD(camera, f32 *, 8)) {
        moved = 1;
        M2C_FIELD(camera, f32 *, 8) = limit;
    }
    limit = (f32) D_800B4C28;
    if (M2C_FIELD(camera, f32 *, 8) < limit) {
        M2C_FIELD(camera, f32 *, 8) = limit;
        M2C_FIELD(camera, s32 *, 0x50) = 0;
        moved = 1;
    }
    return moved;
}

