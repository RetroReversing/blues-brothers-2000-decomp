#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj51A74 {
    u8 pad_0[0x40];
    f32 f40;
    u8 pad_44[4];
    f32 f48;
    u8 pad_4C[0x10];
    s32 f5C;
    u8 pad_60[8];
    s32 f68;
    u8 pad_6C[4];
    s32 f70;
    s32 f74;
    s32 f78;
    u8 pad_7C[0x14];
    u8 f90[0x1C];
    f32 fAC;
    u8 pad_B0[0x28];
    s32 (*fD8)(struct Obj51A74 *);
    u8 pad_DC[0x24];
    f32 f100;
    f32 f104;
} Obj51A74;

typedef struct {
    u8 pad_0[0x5C];
    s32 f5C;
    u8 pad_60[8];
    s32 f68;
    u8 pad_6C[0x30];
    void (*f9C)();
} Spawn51A74;

Spawn51A74 *findActorByKey(s32, s32);
void actorSetVelocityFromYaw(Obj51A74 *, s32);
f32 actorDistToCamTarget(Obj51A74 *, void *);
void actorSetAnimIfChanged(Obj51A74 *, s32, s32);
s32 updateLeashedActor(Obj51A74 *);
s32 updateRamAttack(Obj51A74 *);
void handleEnemyHitReaction(Obj51A74 *);
void updateCameraModeIntro();

/* Per-frame update for the intro actor: runs its leashed state machine and, at its final step, hands the camera to the intro camera mode. */ void func_80051A74(Obj51A74 *actor) {
    s32 stateResult = 0;
    Spawn51A74 *camActor;

    if (actor->fAC == 0.0f) {
        actor->f74 = 0x129;
        actor->f78 = 0;
        actor->fD8 = updateLeashedActor;
        actor->f70 = 0;
        actor->fAC = 0.015f;
        actor->f104 = 1500.0f;
        actor->f40 = -703.0f;
        actor->f48 = 14.0f;
    }
    actor->f100 = actorDistToCamTarget(actor, actor->f90);
    if (actor->fD8 != NULL) {
        stateResult = actor->fD8(actor);
    }
    if (stateResult != 0) {
        if (stateResult == 2) {
            actor->fD8 = updateRamAttack;
            actor->f78 = 4;
        } else {
            actor->fD8 = updateLeashedActor;
        }
        actorSetAnimIfChanged(actor, actor->f74 + actor->f78, 0x100);
    }
    handleEnemyHitReaction(actor);
    if (actor->f78 == 5) {
        camActor = findActorByKey(0x12D, 0);
        if (camActor != NULL) {
            camActor->f9C = updateCameraModeIntro;
            camActor->f68 = 4;
            camActor->f5C = 0;
        }
        actorSetVelocityFromYaw(actor, 0);
    }
}

