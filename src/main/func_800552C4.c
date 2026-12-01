#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
} Vec3i_552C4;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} Player_552C4;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x5C - 0xC];
    s32 unk5C;
    u8 pad60[0x74 - 0x60];
    s32 unk74;
    s32 unk78;
    u8 pad7C[0xB8 - 0x7C];
    s32 unkB8;
    u8 padBC[4];
    s32 unkC0;
} Unk800552C4;

extern Vec3i_552C4 gPlatformMaxOffsets[];
extern Vec3i_552C4 gPlatformMinOffsets[];
extern Player_552C4 *gPlayerActor;

f32 getCameraTargetDist(void *o, f32 r, s32 *ang);
f32 absF32(f32 arg0);
s32 isPlayerAirborne(void *);
s16 fixedSin(u16);
s16 fixedCos(u16);
void *spawnTargetSpriteEffect(s32 arg0, s32 arg1, s32 arg2);
void enterActorState(void *arg0, s32 (*arg1)());
s32 checkCamTargetCue(void *o);
s32 isCameraAtDropHeight(void *arg0);
s32 updateCaponeSpinUp();
s32 updateActorApproachAnim();

/* Checks the camera target against this actor and reacts to a nearby hit or a stand: returns 0 when out of range, 2 when the target is standing on the actor, otherwise 1. */
s32 func_800552C4(Unk800552C4 *actor) {
    f32 radius;
    f32 boundLo;
    f32 boundHi;
    f32 x;
    f32 y;
    f32 z;

    radius = 350.0f;
    boundLo = actor->unk8 + gPlatformMaxOffsets[actor->unkB8].y;
    boundHi = actor->unk8 + gPlatformMinOffsets[actor->unkB8].y;
    actor->unkC0 = 0;
    if (getCameraTargetDist(actor, radius, NULL) == radius) {
        return 0;
    }
    if (absF32(actor->unk8 - gPlayerActor->unk8) < radius && isPlayerAirborne(gPlayerActor) != 0) {
        actor->unkC0 |= 2;
        x = gPlayerActor->unk4 + ((fixedSin(gPlayerActor->unk12) * 45) >> 13);
        y = gPlayerActor->unk8 + 160.0f;
        z = gPlayerActor->unkC + ((fixedCos(gPlayerActor->unk12) * 45) >> 13);
        spawnTargetSpriteEffect(x, y, z);
        actor->unk5C = 0xFF;
        actor->unk74 += 20;
        actor->unk78 -= 20;
        enterActorState(actor, updateCaponeSpinUp);
    }
    if (checkCamTargetCue(gPlayerActor) != 0) {
        actor->unkC0 |= 2;
        x = gPlayerActor->unk4 + ((fixedSin(gPlayerActor->unk12) * 45) >> 13);
        y = gPlayerActor->unk8 + 160.0f;
        z = gPlayerActor->unkC + ((fixedCos(gPlayerActor->unk12) * 45) >> 13);
        spawnTargetSpriteEffect(x, y, z);
        actor->unk5C = 0xFF;
        actor->unk74 += 100;
        actor->unk78 -= 100;
        enterActorState(actor, updateActorApproachAnim);
        return 1;
    }
    if (isCameraAtDropHeight(gPlayerActor) != 0) {
        if (gPlayerActor->unk8 <= boundLo && boundHi <= gPlayerActor->unk8) {
            actor->unkC0 |= 4;
        }
        return 2;
    }
    return 1;
}
