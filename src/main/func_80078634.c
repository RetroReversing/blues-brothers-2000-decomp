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

f32 absF32(f32);                             /* extern */
M2C_UNK playerTakeHit(void *);                      /* extern */
s32 isPlayerVulnerable(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
s32 splineEvalPos(void *, s32, f32);                /* extern */
extern f32 D_80009320;
extern void *gPlayerActor;

/* Advances the skater along its spline by its speed, handles a pending hit, and returns the spline result (0 while the hit delay counts down). */ s32 func_80078634(void *skater) {
    volatile u64 scratch[2];
    s32 ret;
    f32 splineT;
    s32 splineEval;
    s32 hitDelay;

    splineT = M2C_FIELD(skater, f32 *, 0xB4) + M2C_FIELD(skater, f32 *, 0xAC);
    M2C_FIELD(skater, f32 *, 0xB4) = splineT;
    splineEval = splineEvalPos(skater + 4, M2C_FIELD(skater, s32 *, 0x70), splineT);
    if (absF32(M2C_FIELD(gPlayerActor, f32 *, 0xC) - M2C_FIELD(skater, f32 *, 0xC)) < D_80009320) {
        animStepKeys(skater);
    }
    if ((M2C_FIELD(skater, s32 *, 0xC0) & 1) && (M2C_FIELD(skater, s32 *, 0x8C) == 0)) {
        if (isPlayerVulnerable(skater, 0, 0, 0) != 0) {
            playerTakeHit(skater);
        }
        M2C_FIELD(skater, s32 *, 0xC0) = 0;
        M2C_FIELD(skater, s32 *, 0x8C) = (s32) (M2C_FIELD(skater, s32 *, 0x8C) + 1);
    }
    hitDelay = M2C_FIELD(skater, s32 *, 0x88);
    if (hitDelay == 0) {
        ret = splineEval;
    } else {
        M2C_FIELD(skater, s32 *, 0x88) = (s32) (hitDelay + 1);
        ret = 0;
    }
    return ret;
}

