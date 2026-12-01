#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void gameFlagOp(s32, s32);
void syncActorPrevPos(void *);
void actorSetAnimIfChanged(void *, s32, s32);
s32 advanceSplineActor(void *);
s32 splineActorBeginFollow(void *);
s32 checkSplineActorTrigger(void *);
s32 updateChaseVehicle(void *);
void initHazardActor(void *);
s32 getSplineSegment(s32);
void initSpline(s32, s32);
void handleEnemyHitReaction(void *);
extern f32 D_80008F74;
extern f32 D_80008F78;
extern s32 D_800B9B18;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))
typedef s32 (*Fn)(void *);

/* Per-frame update for an actor that follows a spline path. The first call sets up
 * the spline and default speeds, then the current state handler runs each frame and
 * the state is advanced when it reports done. */
void func_8006C008(void *actor) {
    s32 result;

    if (F(actor, s32, 0x7C) == 0) {
        if (getSplineSegment(F(actor, s32, 0x70)) == 0) {
            initSpline(F(actor, s32, 0x70), D_800B9B18);
        }
        F(actor, s32, 0xBC) = 1;
        F(actor, s32, 0x7C) = 1;
        F(actor, s32, 0x78) = 0;
        syncActorPrevPos(actor);
        F(actor, Fn, 0xD8) = 0;
        if (F(actor, f32, 0xAC) == 0.0f) {
            F(actor, f32, 0xAC) = 0.015f;
        }
        if (F(actor, f32, 0x104) == 0.0f) {
            F(actor, f32, 0x104) = 300.0f;
        }
        F(actor, f32, 0xB4) = 0.0f;
        F(actor, s32, 0xBC) = 1;
        F(actor, Fn, 0xD8) = splineActorBeginFollow;
        F(actor, s32, 0x6C) = 0;
    }
    if (F(actor, Fn, 0xD8) != 0) {
        result = F(actor, Fn, 0xD8)(actor);
    }
    if (result != 0) {
        switch (F(actor, s32, 0x78)) {
        case 7:
            F(actor, s32, 0x78) = 1;
            F(actor, Fn, 0xD8) = advanceSplineActor;
            break;
        case 6:
            if (F(actor, s32, 0x8C) == 1) {
                F(actor, s32, 0x78) = 0;
                F(actor, Fn, 0xD8) = checkSplineActorTrigger;
                break;
            }
            F(actor, Fn, 0xD8) = updateChaseVehicle;
            F(actor, s32, 0x64) = 1000;
            break;
        case 3:
            initHazardActor(actor);
            return;
        default:
            F(actor, Fn, 0xD8) = updateChaseVehicle;
            F(actor, s32, 0x64) = 1000;
            break;
        }
        actorSetAnimIfChanged(actor, F(actor, s32, 0x74) + F(actor, s32, 0x78), 0x100);
        if (F(actor, Fn, 0xD8) != 0) {
            F(actor, Fn, 0xD8)(actor);
        }
    }
    handleEnemyHitReaction(actor);
    if (F(actor, s32, 0x78) == 5) {
        gameFlagOp(0x200, 0x1A);
    }
}
