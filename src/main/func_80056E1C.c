#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
s32 atan2Angle(f32, f32);
void sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(void *);
void animStepKeys(void *);
void actorSetAnim(void *, s32, s32);
void splineEvalPos(void *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
extern f64 D_80008318;
extern f32 D_80008320;
extern s32 gSplinePointCount[];
void onAnimEndSpawnEffect(void *);

typedef struct {
    u8 pad0[4];
    u8 unk4[0xC];
    s32 unk10;
    u8 pad14[0x50];
    s32 unk64;
    u8 pad68[8];
    s32 unk70;
    u8 pad74[0x28];
    void (*unk9C)(void *);
    u8 padA0[0x14];
    f32 unkB4;
    u8 padB8[8];
    s32 unkC0;
    u8 padC4[0x2C];
    s32 unkF0;
} Obj;

/* Moves an actor along its spline path: once a hit or state flag is set it switches to the fallback anim and handler, otherwise it advances the path position, wraps it at the end, and turns the actor to face the path tangent. */ void func_80056E1C(Obj *actor) {
    f32 tangent[3];
    f32 pathEnd;

    if (actor->unkC0 & 0x1E) {
        actorSetAnim(actor, 0xA7, 0x100);
        actor->unk9C = onAnimEndSpawnEffect;
        actor->unkF0 = 0xFF;
        return;
    }
    animStepKeys(actor);
    actor->unkB4 += 0.05;
    pathEnd = gSplinePointCount[actor->unk70] - 1.0f;
    if (pathEnd <= actor->unkB4) {
        actor->unkB4 -= pathEnd;
    }
    splineEvalPos(actor->unk4, actor->unk70, actor->unkB4);
    splineEvalTangent(tangent, actor->unk70, actor->unkB4);
    actor->unk10 = atan2Angle(tangent[0], tangent[2]);
}

