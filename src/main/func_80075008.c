#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 pad0;
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x50];
    s32 unk68;
    u8 pad6C[0x30];
    void (*unk9C)(Obj *);
    void (*unkA0)(Obj *);
    u8 padA4[8];
    f32 unkAC;
    s32 padB0;
    f32 unkB4;
    s32 padB8;
    s32 unkBC;
    s32 unkC0;
};

Obj *findActorByKey(s32, s32);
s32 atan2Angle(f32, f32);
s32 approachAngle(s32, s32, s32);
f32 actorDistToCamTarget(Obj *, s32);
void chaserBeginChase(Obj *);
void chaserCaughtStep(Obj *);
void animStepKeys(Obj *);
void chaserCountdownStep(Obj *);
f32 splineClosestT(s32, f32 *, s32, s32);
s32 splineEvalPos(f32 *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
void fireActorEvents(Obj *);
extern Obj *gGameState;
extern s32 gChaseActive;
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;
extern s32 gStageClock;
extern s32 gCourtIndex;
extern f32 gPursuitRange;

/* Per-frame update for a spline-following chaser: steers along the spline, tracks the camera target, and hands off to the end-of-chase state when it is in range. */ s32 func_80075008(Obj *chaser) {
    f32 tangent[3];
    Obj *player;
    f32 dx;
    f32 dz;
    f32 camDist;
    f32 closestT;

    if (gGameState->unkC0 == 0) {
        chaser->unk68 = -1;
        chaser->unkBC = 0;
        return 1;
    }
    animStepKeys(chaser);
    fireActorEvents(chaser);
    chaser->unk68 = 4;
    if (gPlayerActor->unk9C == chaserCaughtStep) {
        if (gStageClock > 0) {
            chaser->unk9C = chaserCountdownStep;
        } else {
            chaser->unk9C = animStepKeys;
        }
        return 1;
    }
    chaser->unkB4 += chaser->unkAC;
    player = findActorByKey(0x13A, 0);
    if (player != NULL) {
        dx = player->x - chaser->x;
        dz = player->z - chaser->z;
        if (sqrtf(dx * dx + dz * dz) < 350.0f) {
            chaser->unkBC = 1;
        }
    }
    if (splineEvalPos(&chaser->x, 6, chaser->unkB4) != 0) {
        chaser->unkA0(chaser);
        return 1;
    }
    splineEvalTangent(tangent, 6, chaser->unkB4);
    chaser->unk10 = approachAngle(chaser->unk10, atan2Angle(tangent[0], tangent[2]), gCamSpeedScale << 8);
    if (gCourtIndex == 1) {
        chaser->unk14 = atan2Angle(tangent[1], sqrtf(tangent[0] * tangent[0] + tangent[2] * tangent[2]));
    }
    camDist = actorDistToCamTarget(chaser, 0);
    gPursuitRange = camDist;
    closestT = splineClosestT(6, &gPlayerActor->x, 0, 0);
    if (camDist < 420.0f || closestT < chaser->unkB4) {
        if (chaser->unkBC == 0) {
            gChaseActive = 0;
            chaserBeginChase(gPlayerActor);
            chaser->unk9C = chaserCountdownStep;
        }
        return 1;
    }
    return 0;
}

