#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
typedef s32 (*ObjFn)(Obj *);
struct Obj {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x74 - 0xC];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    u8 pad80[0x88 - 0x80];
    s32 unk88;
    u8 pad8C[0xA8 - 0x8C];
    Obj *unkA8;
    u8 padAC[0xD8 - 0xAC];
    ObjFn unkD8;
};

void actorDistToCamTarget(Obj *, void *);
f32 findFloorHeight(void);
void actorSetAnimIfChanged(Obj *, s32, s32);
s32 updateAnimCueActor(Obj *);
s32 updateCameraRigIntro(Obj *);
s32 updateFlyingActor(Obj *);
s32 updateLinkedPairApproach(Obj *);
s32 updateLinkedPairSettle(Obj *);
s32 updateProximityHit(Obj *);
s32 updateAnimAndSpawnLinks(Obj *);

/* Runs the actor's current state handler and, when it reports a transition, moves to the next state and updates both linked actors' animations. */ void func_8007ECB0(Obj *actor) {
    s32 stateResult = 0;
    Obj *partner;

    if (actor->unk7C == 0) {
        actor->unk7C = 1;
        actor->unkD8 = updateCameraRigIntro;
        actor->unk8 = findFloorHeight();
        actor->unk88 = 0;
    }
    actorDistToCamTarget(actor, (u8 *)actor + 0x10);
    if (actor->unkD8 != NULL) {
        stateResult = actor->unkD8(actor);
    }
    if (stateResult != 0) {
        partner = actor->unkA8;
        actor->unk88 = 0;
        switch (actor->unk78) {
        case 0:
            if (stateResult == 0xDE) {
                actor->unkD8 = updateAnimCueActor;
            } else {
                actor->unk78 = 1;
                actor->unkD8 = updateFlyingActor;
            }
            break;
        case 1:
            switch (stateResult) {
            case 1:
                actor->unk78 = 3;
                actor->unkD8 = updateAnimCueActor;
                break;
            case 2:
                actor->unk78 = stateResult;
                actor->unkD8 = updateProximityHit;
                break;
            }
            break;
        case 3:
            actor->unk78 = 4;
            actor->unkD8 = updateAnimAndSpawnLinks;
            break;
        case 4:
            actor->unk78 = 5;
            actor->unkD8 = updateLinkedPairApproach;
            break;
        case 5:
            switch (stateResult) {
            case 1:
                actor->unk78 = stateResult;
                actor->unkD8 = updateFlyingActor;
                break;
            case 2:
                actor->unk78 = 6;
                actor->unkD8 = updateLinkedPairSettle;
                break;
            }
            break;
        case 6:
            actor->unk78 = 1;
            actor->unkD8 = updateFlyingActor;
            break;
        case 2:
            actor->unk78 = 0;
            actor->unkD8 = updateAnimCueActor;
            break;
        default:
            actor->unk78 = 6;
            actor->unkD8 = updateAnimCueActor;
            break;
        }
        actorSetAnimIfChanged(actor, actor->unk74 + actor->unk78, 0x100);
        actorSetAnimIfChanged(partner, partner->unk74 + actor->unk78, 0x100);
    }
}

