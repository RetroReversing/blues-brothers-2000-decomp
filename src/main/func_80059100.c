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
s32 atan2Angle(f32, f32);
f32 getCameraTargetDist(void *, f32, s32);
void animStepKeys(void *);
void actorSetAnimIfChanged(void *, s32, s32);
void enterActorState(void *, void *);
void splineEvalPos(void *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
extern s32 gSplinePointCount[];
extern s32 updateCaponeAttack;
extern s32 updatePursuit;

/* Per-frame update for a spline-path actor: switches state or animation when needed, otherwise advances along its path and sets heading from the path tangent. */ void func_80059100(void *actor) {
    f32 v[4];
    f32 progress;
    f32 pathEnd;

    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        actorSetAnimIfChanged(actor, 0x40, 0x180);
        return;
    }
    if (M2C_FIELD(actor, s32 *, 0xC0) & ~1) {
        enterActorState(actor, &updatePursuit);
        return;
    }
    if (getCameraTargetDist(actor, 400.0f, 0) < 400.0f) {
        enterActorState(actor, &updateCaponeAttack);
        return;
    }
    animStepKeys(actor);
    progress = M2C_FIELD(actor, f32 *, 0xB4) + 0.05;
    M2C_FIELD(actor, f32 *, 0xB4) = progress;
    pathEnd = (f32) gSplinePointCount[M2C_FIELD(actor, s32 *, 0x70)] - 1.0f;
    if (pathEnd <= progress) {
        M2C_FIELD(actor, f32 *, 0xB4) = progress - pathEnd;
    }
    splineEvalPos((s8 *)actor + 4, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, f32 *, 0xB4));
    splineEvalTangent(v, M2C_FIELD(actor, s32 *, 0x70), M2C_FIELD(actor, f32 *, 0xB4));
    M2C_FIELD(actor, s32 *, 0x10) = atan2Angle(v[0], v[2]);
}

