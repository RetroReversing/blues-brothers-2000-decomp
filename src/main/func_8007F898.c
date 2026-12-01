#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} PlayerPos;
f32 actorDistToCamTarget(void *, s32, s32);
void playerTakeHit(void *);
extern s32 gCamSpeedScale;
extern u8 *gPlayerActor;

/* Per-frame update for an expanding shockwave. Its timer grows each frame and its radius grows with it. It hits the player once when they are inside that radius and not too far above. After the timer passes 0x4B0 it runs its end callback. */ void func_8007F898(u8 *actor) {
    f32 distToTarget;
    f32 hitRadius;
    f32 heightDiff;

    *(s32 *) (actor + 0x68) = 0xD;
    *(s32 *) (actor + 0x10) += gCamSpeedScale << 8;
    *(s32 *) (actor + 0x34) += 8;
    *(s32 *) (actor + 0x3C) = *(s32 *) (actor + 0x34);
    *(s32 *) (actor + 0x38) = *(s32 *) (actor + 0x34);
    distToTarget = actorDistToCamTarget(actor, 0, *(s32 *) (actor + 0x38));
    hitRadius = 0.00390625f;
    hitRadius = *(s32 *) (actor + 0x34) * hitRadius;
    hitRadius = hitRadius * 1800.0f;
    heightDiff = *(f32 *) (gPlayerActor + 8) - *(f32 *) (actor + 8);
    if (*(s32 *) (actor + 0x7C) == 0 && distToTarget <= hitRadius && heightDiff < 250.0f) {
        playerTakeHit(actor);
        *(s32 *) (actor + 0x7C) += 1;
    }
    if (*(s32 *) (actor + 0x34) > 0x4B0) {
        (*(void (**)(void *)) (actor + 0xA0))(actor);
    }
}


