#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 y;
    /* 0x0C */ u8 padC[0x1C];
    /* 0x28 */ f32 f28;
    /* 0x2C */ f32 f2C;
    /* 0x30 */ f32 f30;
    /* 0x34 */ s32 v34;
    /* 0x38 */ s32 v38;
    /* 0x3C */ s32 v3C;
    /* 0x40 */ u8 pad40[0x10];
    /* 0x50 */ f32 f50;
    /* 0x54 */ u8 pad54[0x18];
    /* 0x6C */ s32 v6C;
    /* 0x70 */ u8 pad70[0xC];
    /* 0x7C */ s32 state;
    /* 0x80 */ s32 pad80;
    /* 0x84 */ s32 count;
    /* 0x88 */ u8 pad88[0x10];
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
    /* 0xA0 */ void (*fA0)(struct Actor *);
    /* 0xA4 */ s32 *fA4;
    /* 0xA8 */ struct Actor *fA8;
    /* 0xAC */ s32 vAC;
    /* 0xB0 */ f32 fB0;
    /* 0xB4 */ s32 vB4;
} Actor;
f32 divideByPow2(f32, s32);
void spinYawByCamSpeed(Actor *);
f32 actorDistToCamTarget(Actor *, s32);
void applyVelocity(Actor *);
void applyAcceleration(Actor *);
void setLinkedActorParam(Actor *, s32);
void unlinkActor(void);
extern Actor *gGameState;
void drawActorDisplayList(void);
void updateLinkedPairTrigger(void);
void updateCamFollowActor(void);

/* Per-frame update for a falling actor: it bounces on the floor (losing height each time) until it settles, then switches to its follow handler once the camera target is close. */ void func_800802A4(Actor *actor) {
    Actor *linked;
    s32 variant;

    linked = gGameState->fA8;
    if (linked != NULL && linked->f9C == updateLinkedPairTrigger) {
        unlinkActor();
        actor->fA0(actor);
        return;
    }
    spinYawByCamSpeed(actor);
    actor->v6C = 0x44444;
    if (actor->state == 0) {
        actor->vAC = 0;
        actor->vB4 = 0;
        actor->fB0 = -3000.0f;
        applyAcceleration(actor);
        applyVelocity(actor);
        if (actor->y < -2050.0f) {
            if (actor->count < 3) {
                actor->f50 = -divideByPow2(actor->f50, 1);
                actor->count++;
            } else {
                actor->state = 1;
            }
            actor->y = -2050.0f;
        }
    } else if (actorDistToCamTarget(actor, 0) < 250.0f) {
        setLinkedActorParam(actor, 1);
        actor->f9C = updateCamFollowActor;
        actor->f98 = drawActorDisplayList;
        variant = *actor->fA4 == 0x120;
        actor->f28 = variant * 85 - 360;
        actor->f2C = -240.0f;
        actor->f30 = 995.0f;
        actor->v34 = actor->v34 / 3;
        actor->v38 = actor->v34;
        actor->v3C = actor->v34;
    }
}

