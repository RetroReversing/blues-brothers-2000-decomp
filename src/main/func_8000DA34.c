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

M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
extern s32 gCamSpeedScale;

/* Counts a sparkle's timer down by the camera speed scale; when it runs out, calls its end callback and plays the sound, otherwise drifts three fields by 1/32 of their value. */ void func_8000DA34(void *sparkle) {
    s32 driftB;
    s32 timer;
    s32 driftA;
    s32 driftC;
    s32 roundA;
    s32 roundB;
    s32 roundC;

    timer = M2C_FIELD(sparkle, s32 *, 0x5C) - (gCamSpeedScale * 5);
    M2C_FIELD(sparkle, s32 *, 0x5C) = timer;
    if (timer <= 0) {
        M2C_FIELD(sparkle, M2C_UNK (**)(void *), 0xA0)(sparkle);
        playSpatialSound(7, 0x1F4, sparkle);
        return;
    }
    driftA = M2C_FIELD(sparkle, s32 *, 0x34);
    roundA = driftA;
    if (driftA < 0) {
        roundA = driftA + 0x1F;
    }
    driftB = M2C_FIELD(sparkle, s32 *, 0x3C);
    M2C_FIELD(sparkle, s32 *, 0x34) = (s32) (driftA + (roundA >> 5));
    roundB = driftB;
    if (driftB < 0) {
        roundB = driftB + 0x1F;
    }
    driftC = M2C_FIELD(sparkle, s32 *, 0x38);
    M2C_FIELD(sparkle, s32 *, 0x3C) = (s32) (driftB + (roundB >> 5));
    roundC = driftC;
    if (driftC < 0) {
        roundC = driftC + 0x1F;
    }
    M2C_FIELD(sparkle, s32 *, 0x38) = (s32) (driftC - (roundC >> 5));
}

