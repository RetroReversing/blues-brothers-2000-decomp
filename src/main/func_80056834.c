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

extern s32 gCamSpeedScale;

/* Marco's exit motion, run each frame after the camera hook: speed (0x70) grows by an
 * acceleration derived from gCamSpeedScale, the position (0x10) advances by the old speed,
 * and two countdowns (0x5C, 0x38) run down; when either reaches zero the hook at 0xA0 runs. */
void func_80056834(void *marco) {
    s32 timerStep;
    s32 timerB;
    s32 posStep;
    s32 speed;
    s32 accel;
    s32 oldSpeed;

    speed = M2C_FIELD(marco, s32 *, 0x70);
    accel = gCamSpeedScale << 7;
    oldSpeed = speed;
    speed += accel;
    do { do { do { do { timerStep = gCamSpeedScale * 2; } while (0); } while (0); } while (0); } while (0);
    M2C_FIELD(marco, s32 *, 0x70) = speed;
    posStep = gCamSpeedScale * oldSpeed;
    M2C_FIELD(marco, s32 *, 0x5C) = (s32) (M2C_FIELD(marco, s32 *, 0x5C) - timerStep);
    timerB = M2C_FIELD(marco, s32 *, 0x38) - timerStep;
    M2C_FIELD(marco, s32 *, 0x38) = timerB;
    M2C_FIELD(marco, s32 *, 0x10) = (s32) (M2C_FIELD(marco, s32 *, 0x10) + posStep);
    if ((M2C_FIELD(marco, s32 *, 0x5C) <= 0) || (timerB <= 0)) {
        M2C_FIELD(marco, M2C_UNK (**)(void *), 0xA0)(marco);
    }
}

