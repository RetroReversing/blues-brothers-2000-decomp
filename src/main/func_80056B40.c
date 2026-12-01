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

f32 getCameraTargetDist();
s32 animStepKeys();
extern f32 kMarcoApproachDist;
extern s32 updateCameraModeState;

/* Per-frame Marco update: steps the animation and, once the player is within kMarcoApproachDist, switches the actor to state 0x101 and hands its hook to updateCameraModeState. */ void func_80056B40(void *marcoActor) {
    f32 playerDist;

    playerDist = getCameraTargetDist(marcoActor, 0x43C80000, marcoActor + 0x10);
    animStepKeys(marcoActor);
    if (playerDist < kMarcoApproachDist) {
        M2C_FIELD(marcoActor, s32 *, 0) = 0x101;
        M2C_FIELD(marcoActor, s32 **, 0x9C) = &updateCameraModeState;
        M2C_FIELD(marcoActor, s32 *, 0x78) = 9;
    }
}

