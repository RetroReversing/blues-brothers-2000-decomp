#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 f10;
    u8 pad14[0x5C];
    s32 f70;
} Obj;
s32 splineEvalPos(f32 *, s32, f32);
s32 splineEvalTangent(f32 *, s32, f32);
f32 approachF32(f32, f32, f32);
s32 atan2Angle(f32, f32);
Obj *advanceAnimFrame(Obj *);
Obj *spawnActorEffect(Obj *, s32);
extern s32 gCamSpeedScale;

/* Moves an actor toward its spline position, faces along the spline tangent, and advances its animation; spawns an effect when the animation ends. */ Obj *func_8006B8CC(Obj *actor) {
    f32 v[3];
    Obj *animResult;

    splineEvalPos(v, actor->f70, 0.0f);
    actor->x = approachF32(v[0], actor->x, gCamSpeedScale * 50);
    actor->y = approachF32(v[1], actor->y, gCamSpeedScale * 50);
    actor->z = approachF32(v[2], actor->z, gCamSpeedScale * 50);
    splineEvalTangent(v, actor->f70, 0.0f);
    actor->f10 = atan2Angle(v[0], v[2]);
    animResult = advanceAnimFrame(actor);
    if (animResult != NULL) {
        spawnActorEffect(actor, 1)->y += 200.0f;
    }
    return animResult;
}

