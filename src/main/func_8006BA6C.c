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

f32 getCameraTargetDist(void *, f32, M2C_UNK);            /* extern */
M2C_UNK animStepKeys();                            /* extern */
M2C_UNK findNearestSplinePoint(s32, s32, f32 *);             /* extern */
extern f32 D_80008F34;
extern s32 gPlayerActor;

/* Steps the spline actor's animation and checks whether it should trigger: true when the player is near its path or the camera is within range; a trigger clears its 0x8C counter. */ s32 func_8006BA6C(void *actor) {
    f32 splineDist;
    f32 camDist;
    f32 camRange;
    s32 triggered;
    s32 nearPlayer;

    animStepKeys();
    camRange = 1500.0f;
    camDist = getCameraTargetDist(actor, camRange, 0);
    findNearestSplinePoint(M2C_FIELD(actor, s32 *, 0x70), gPlayerActor + 4, &splineDist);
    nearPlayer = 0;
    if (splineDist <= M2C_FIELD(actor, f32 *, 0x104)) {
        nearPlayer = 1;
    }
    M2C_FIELD(actor, s32 *, 0x64) = 0x12C;
    if ((nearPlayer != 0) || (triggered = 0, (camDist < camRange))) {
        M2C_FIELD(actor, s32 *, 0x8C) = 0;
        triggered = 1;
    }
    return triggered;
}

