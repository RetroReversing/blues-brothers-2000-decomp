#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
s32 clampCameraToBounds(void *);                      /* extern */
s32 tryCollectPickup(void *);                      /* extern */
s32 approachAngle16(s32, s32, s32);           /* extern */
f32 divideByPow2(f32, s32);                    /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
s32 applyVelocity(void *);                      /* extern */
s32 applyAcceleration(void *);                      /* extern */
extern s32 gFrameScale;

/* Camera update: adds spin, holds the camera height in bounds (bouncing off the floor with damping), counts down its timer, and calls the callback when the tick timer ends. */ void func_80013F88(void *camera) {
    s32 spin;
    s32 timer;

    spin = M2C_FIELD(camera, s32 *, 0x78);
    M2C_FIELD(camera, s32 *, 0x10) = M2C_FIELD(camera, s32 *, 0x10) + M2C_FIELD(camera, s32 *, 0x74);
    if (spin != 0) {
        M2C_FIELD(camera, s32 *, 0x14) = M2C_FIELD(camera, s32 *, 0x14) + spin;
    } else {
        M2C_FIELD(camera, s32 *, 0x14) = approachAngle16(0, M2C_FIELD(camera, s32 *, 0x14), 3);
    }
    M2C_FIELD(camera, s32 *, 0xAC) = 0;
    M2C_FIELD(camera, f32 *, 0xB0) = -1600.0f;
    M2C_FIELD(camera, s32 *, 0xB4) = 0;
    applyAcceleration(camera);
    applyVelocity(camera);
    if (cameraGetMode() == 1) {
        M2C_FIELD(camera, f32 *, 0xC) = 180.0f;
    } else {
        clampCameraToBounds(camera);
    }
    if (M2C_FIELD(camera, f32 *, 0x8) < M2C_FIELD(camera, f32 *, 0x44)) {
        M2C_FIELD(camera, f32 *, 0x50) = -divideByPow2(M2C_FIELD(camera, f32 *, 0x50), 1);
        M2C_FIELD(camera, f32 *, 0x4C) = divideByPow2(M2C_FIELD(camera, f32 *, 0x4C), 1);
        M2C_FIELD(camera, f32 *, 0x54) = divideByPow2(M2C_FIELD(camera, f32 *, 0x54), 1);
        M2C_FIELD(camera, f32 *, 0x8) = M2C_FIELD(camera, f32 *, 0x44);
        M2C_FIELD(camera, s32 *, 0x78) = M2C_FIELD(camera, s32 *, 0x78) >> 1;
    }
    timer = M2C_FIELD(camera, s32 *, 0x7C) - gFrameScale;
    M2C_FIELD(camera, s32 *, 0x7C) = timer;
    if (0 >= timer) {
        M2C_FIELD(camera, s32 *, 0x7C) = 0;
        tryCollectPickup(camera);
    }
    if (tickActorTimerExpired(camera) != 0) {
        M2C_FIELD(camera, M2C_UNK (**)(void *), 0xA0)(camera);
    }
}

