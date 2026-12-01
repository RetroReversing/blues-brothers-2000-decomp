#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 atan2Angle(f32, f32);
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);
s32 wrapAngle16(s32);
s32 tickActorTimerExpired(void *);
f32 getCameraTargetDist(void *, M2C_UNK, s32 *);
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);
s32 attachPursuerToTarget(s32, void *);
M2C_UNK updatePursuerDamage(void *);
void updatePursuitFinish(void *arg0);
s32 getSplineSegment(s32);
M2C_UNK initSpline(s32, M2C_UNK);
s32 splineEvalPos(void *, s32, f32);
M2C_UNK splineEvalTangent(f32 *, s32, f32);
extern f32 D_80008900;
extern f32 D_80008904;
extern s32 gPlayerActor;

#define sp10 (*(f32 *)(sp + 0x0))
#define sp18 (*(f32 *)(sp + 0x8))
#define sp20 (*(s32 *)(sp + 0x10))
/* Per-frame update for an actor riding a spline toward the camera target: starts the path once, lunges and grabs the target when it is close and in front, and otherwise advances along the spline and turns to face its direction of travel. */
void func_800607B0(void *actor) {
    u8 sp[24];
    f32 targetDist;
    f32 nextSplineT;
    f32 splineT;
    s32 reachedEnd;
    s32 splineId;
    s32 angleDelta;
    s32 heading;
    void (*prevCallback)(void *);
    void *actorPos;

    splineId = M2C_FIELD(actor, s32 *, 0x70);
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(actor, s32 *, 0xBC) = 1;
        M2C_FIELD(actor, f32 *, 0xAC) = 0.015f;
        if (getSplineSegment(splineId) == 0) {
            initSpline(M2C_FIELD(actor, s32 *, 0x70), 0);
        }
    }
    updatePursuerDamage(actor);
    if (M2C_FIELD(actor, s32 *, 0x80) == 0) {
        targetDist = getCameraTargetDist(actor, 0x43C80000, &sp20);
        if ((tickActorTimerExpired(actor) != 0) && (targetDist < 200.0f)) {
            angleDelta = wrapAngle16(sp20 - M2C_FIELD(actor, s32 *, 0x10));
            if (angleDelta < 0) {
                angleDelta = -angleDelta;
            }
            if ((angleDelta < 0x1000) && (attachPursuerToTarget(gPlayerActor, actor) != 0)) {
                playSpatialSound(0x25, 0x1F4, actor);
                M2C_FIELD(actor, void (**)(void *), 0xD8) = func_800607B0;
                M2C_FIELD(actor, void (**)(void *), 0x9C) = updatePursuitFinish;
                actorSetAnim(actor, 0x56, 0x100);
                M2C_FIELD(actor, s32 *, 0x74) = 1;
                M2C_FIELD(actor, s32 *, 0x64) = 0x96;
                return;
            }
            goto block_11;
        }
block_11:
        if (M2C_FIELD(actor, s32 *, 0x64) < 0) {
            M2C_FIELD(actor, s32 *, 0x64) = 0;
        }
        if (M2C_FIELD(actor, s32 *, 0x74) != 0) {
            actorSetAnimIfChanged(actor, 0x55, 0x100);
            M2C_FIELD(actor, s32 *, 0x74) = 0;
        }
        splineT = M2C_FIELD(actor, f32 *, 0xB4) + M2C_FIELD(actor, f32 *, 0xAC);
        actorPos = actor + 4;
        M2C_FIELD(actor, f32 *, 0xB4) = splineT;
        reachedEnd = splineEvalPos(actorPos, splineId, splineT);
        splineEvalTangent(&sp10, splineId, M2C_FIELD(actor, f32 *, 0xB4));
        heading = atan2Angle(sp10, sp18);
        M2C_FIELD(actor, s32 *, 0x10) = heading;
        if (M2C_FIELD(actor, s32 *, 0xBC) <= 0) {
            M2C_FIELD(actor, s32 *, 0x10) = wrapAngle16(heading + 0x8000);
        }
        if (reachedEnd != 0) {
            prevCallback = M2C_FIELD(actor, void (**)(void *), 0x9C);
            M2C_FIELD(actor, void (**)(void *), 0x9C) = updatePursuitFinish;
            { { M2C_FIELD(actor, f32 *, 0xAC) = (f32) -M2C_FIELD(actor, f32 *, 0xAC); } }
            { { M2C_FIELD(actor, s32 *, 0xBC) = (s32) -M2C_FIELD(actor, s32 *, 0xBC); } }
            M2C_FIELD(actor, void (**)(void *), 0xD8) = prevCallback;
            actorSetAnimIfChanged(actor, 0x58, 0x100);
            nextSplineT = M2C_FIELD(actor, f32 *, 0xB4) + (2.0f * M2C_FIELD(actor, f32 *, 0xAC));
            M2C_FIELD(actor, s32 *, 0x74) = 1;
            M2C_FIELD(actor, f32 *, 0xB4) = nextSplineT;
            splineEvalPos(actorPos, splineId, nextSplineT);
        }
    }
}

