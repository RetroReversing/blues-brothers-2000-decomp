#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjR ObjR;
typedef s32 (*ObjRFn)(ObjR *);
struct ObjR {
    u8 pad0[0x64];
    s32 f64;
    u8 pad68[0x74 - 0x68];
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 pad80[0x8C - 0x80];
    s32 f8C;
    u8 pad90[0xAC - 0x90];
    f32 fAC;
    u8 padB0[0xC0 - 0xB0];
    s32 fC0;
    u8 padC4[0xD8 - 0xC4];
    ObjRFn fD8;
    u8 padDC[0x104 - 0xDC];
    f32 f104;
};

void syncActorPrevPos(ObjR *);
s32 randomRange(s32, s32);
s32 updateDistanceCull(ObjR *);
s32 tickActorTimerExpired(ObjR *);
void fireActorEvents(ObjR *);
s32 randomValue(void);
void spawnActorEffect(ObjR *, s32);
void debugPrintf(char *);
void actorSetAnimIfChanged(ObjR *, s32, s32);
void handleEnemyHitReaction(ObjR *);
s32 playerTakeHit();
s32 updateChaserAi(ObjR *);
s32 updateChaserMove(ObjR *);
s32 stepPursuitAnim(ObjR *);
s32 stepActorWithLeash(ObjR *);
s32 stepAnimTurnAroundAlt(ObjR *);
extern char D_8000846C[];
extern char D_8000847C[];
extern ObjR *gPlayerActor;

/* Per-frame actor state machine: runs the current state function, maps its return code to the next state and anim, and clears the one-shot flag. */ void func_800589C4(ObjR *actor) {
    s32 result;

    result = 1;
    if (actor->f7C == 0) {
        actor->f7C = 1;
        actor->f78 = 0;
        actor->fD8 = 0;
        syncActorPrevPos(actor);
        if (actor->fAC == 0.0f) {
            actor->fAC = 0.015f;
        }
        if (actor->f104 == 0.0f) {
            actor->f104 = 700.0f;
        }
        actor->f64 = randomRange(25, 30) * 100;
    }
    if (updateDistanceCull(actor) != 0) {
        return;
    }
    tickActorTimerExpired(actor);
    if (actor->fD8 != 0) {
        result = actor->fD8(actor);
    }
    fireActorEvents(actor);
    if (result != 0) {
        switch (actor->f78) {
        case 0:
        case 2:
        case 3:
        case 4:
            switch (result) {
            case 1:
                actor->f78 = 1;
                actor->fD8 = updateChaserAi;
                break;
            case 2:
                actor->f78 = 4;
                actor->fD8 = updateChaserMove;
                actor->f8C = 0;
                break;
            default:
                debugPrintf(D_8000846C);
                break;
            }
            break;
        case 6:
            actor->f78 = 4;
            actor->fD8 = updateChaserMove;
            actor->f8C = 0;
            break;
        default:
            switch (result) {
            case 1:
                actor->f64 = randomRange(25, 30) * 100;
                actor->f78 = 0;
                actor->fD8 = stepPursuitAnim;
                if (randomValue() & 1) {
                    spawnActorEffect(actor, 2);
                } else {
                    spawnActorEffect(actor, 1);
                }
                break;
            case 2:
                actor->f78 = 2;
                actor->fD8 = stepActorWithLeash;
                spawnActorEffect(actor, 0);
                break;
            case 3:
                actor->f78 = 3;
                actor->fD8 = stepAnimTurnAroundAlt;
                break;
            case 4:
                return;
            case 5:
                actor->f78 = 4;
                actor->fD8 = updateChaserMove;
                actor->f8C = 0;
                break;
            default:
                debugPrintf(D_8000847C);
                break;
            }
            break;
        }
        actorSetAnimIfChanged(actor, actor->f74 + actor->f78, 0x100);
        if (actor->fD8 != 0) {
            actor->fD8(actor);
        }
    }
    if (actor->fC0 & 4) {
        playerTakeHit(gPlayerActor);
    }
    actor->fC0 &= ~4;
    handleEnemyHitReaction(actor);
}

