#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void carryLinkedActor(void *);
void updateActorPlatformOffset(void *);
s32 gameFlagOp(s32, s32);
s32 atan2Angle(f32, f32);
s32 wrapAngle16(s32);
void syncActorPrevPos(void *);
f32 absF32(f32);
s32 getSplineSegment(s32);
s32 findNearestSplinePoint(s32, f32 *, s32);
void initSpline(s32, s32);
void splineEvalPos(f32 *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
void actorTimeoutHandler(void *);

typedef struct Obj {
    s32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    char pad14[0x40 - 0x14];
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4C;
    f32 x50;
    f32 x54;
    char pad58[0x64 - 0x58];
    s32 x64;
    s32 x68;
    char pad6C[0x70 - 0x6C];
    s32 x70;
    char pad74[0x7C - 0x74];
    s32 x7C;
    s32 x80;
    char pad84[0x9C - 0x84];
    void *x9C;
    char padA0[0xA8 - 0xA0];
    s32 xA8;
    f32 xAC;
    char padB0[0xB4 - 0xB0];
    f32 xB4;
    char padB8[0xBC - 0xB8];
    s32 xBC;
    char padC0[0xD8 - 0xC0];
    void *xD8;
    char padDC[0x104 - 0xDC];
    f32 x104;
} Obj;

extern f32 gSplineDefaultSpeed;
extern f32 gSplineEndMargin;
extern u8 gPlayerActor[];
#define BD (*(Obj **)gPlayerActor)
extern s32 gSplinePointCount[];

/* Moves an actor along spline splineId at its current parameter, faces it along the path, and on reaching either end reverses direction and switches to the follow-up callback. */ void func_8001A7C8(Obj *actor) {
    f32 tangent[3];
    s32 splineId;
    s32 reachedEnd;
    s32 yaw;
    void *prevCallback;

    splineId = actor->x70;
    reachedEnd = 0;
    if (actor->x7C == 0) {
        actor->x7C = 1;
        actor->x80 = 1;
        actor->xBC = 1;
        actor->xB4 = 0.0f;
        actor->xAC = gSplineDefaultSpeed;
        actor->x104 = actor->x8;
        if (getSplineSegment(splineId) == 0) {
            initSpline(actor->x70, reachedEnd);
        }
    }
    if (gameFlagOp(0x100, 0x1E) == 0) {
        actor->x68 = -1;
        actor->x0 = 0x101;
        return;
    }
    actor->x68 = 5;
    actor->x0 = 0x10E;
    syncActorPrevPos(actor);
    splineEvalPos(&actor->x4, splineId, actor->xB4);
    splineEvalTangent(tangent, splineId, actor->xB4);
    yaw = atan2Angle(tangent[0], tangent[2]);
    actor->x10 = yaw;
    if (actor->xBC <= 0) {
        actor->x10 = wrapAngle16(yaw + 0x8000);
    }
    if (actor->xA8 != 0) {
        actor->xB4 += actor->xAC;
        actor->x4C = actor->x4 - actor->x40;
        actor->x54 = actor->xC - actor->x48;
        carryLinkedActor(actor);
        updateActorPlatformOffset(actor);
    } else {
        actor->x4C = actor->x54 = 0.0f;
        if (findNearestSplinePoint(splineId, &BD->x4, 0) > (s32)actor->xB4) {
            actor->xB4 = actor->xB4 + absF32(actor->xAC);
        } else {
            actor->xB4 = actor->xB4 - absF32(actor->xAC);
        }
    }
    if (actor->xBC == 1) {
        if ((f32)gSplinePointCount[splineId] - gSplineEndMargin <= actor->xB4) {
            do { reachedEnd++; } while (0);
        }
    } else if (actor->xB4 < 0.0f) {
        reachedEnd++;
    }
    if (reachedEnd != 0) {
        prevCallback = actor->x9C;
        actor->x9C = actorTimeoutHandler;
        actor->x64 = 500;
        actor->xAC = -actor->xAC;
        actor->xBC = -actor->xBC;
        actor->xD8 = prevCallback;
        gameFlagOp(0x200, 0x23);
    }
}

