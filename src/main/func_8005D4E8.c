#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor {
    s32 unk0;
    f32 pos[3];
    s32 angle;
    u8 pad14[0x1C - 0x14];
    s32 home[3];
    u8 pad28[0x40 - 0x28];
    f32 unk40;
    u8 pad44[0x5C - 0x44];
    s32 unk5C;
    u8 pad60[0x70 - 0x60];
    s32 unk70;
    s32 unk74;
    struct Actor *unk78;
    u8 pad7C[0x88 - 0x7C];
    s32 target;
    s32 state;
    s32 mode;
    u8 pad94[0x9C - 0x94];
    void *callback;
    u8 padA0[0xA4 - 0xA0];
    s32 unkA4;
    struct Actor *link;
    u8 padAC[0xC0 - 0xAC];
    s32 unkC0;
    u8 padC4[0xD0 - 0xC4];
    s32 anim;
    u8 padD4[0xD8 - 0xD4];
    s32 unkD8;
    f32 unkDC;
    u8 padE0[0xF0 - 0xE0];
    s32 unkF0;
} Actor;

s32 randomValue(void);
s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
void playSpatialSound(s32, s32, Actor *);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16();
void actorSetVelocityFromYaw(Actor *, s32);
void syncActorPrevPos(Actor *);
void actorApplyVelocity(Actor *);
f32 absF32(f32);
s32 animStepKeys(Actor *);
s32 advanceAnimFrame(Actor *);
void actorSetAnimIfChanged(Actor *, s32, s32);
void actorSetAnim(Actor *, s32, s32);
void spawnFloatingSprite(Actor *);
s32 updateCameraFlags(Actor *);
void handlePlayerCrash(Actor *);
void findPlatformContact(Actor *);
s32 isPlatformFacingNear(Actor *);
s32 updateDistanceCull(void);
void spawnPickupReward(Actor *);
void spawnActorEffect(Actor *, s32);
void updateActorInitState(void);
extern Actor *gPlayerActor;
extern s32 D_8014AB10;

/* Behaviour for an actor tied to a home point and a linked partner: waits for the player to come close, then runs its approach, attack and return states. */ void func_8005D4E8(Actor *actor) {
    Actor *link;
    s32 homeDx;
    s32 homeDz;
    s32 homeDist;
    s32 playerDx;
    s32 playerDz;
    s32 playerDy;
    s32 animDone;
    s32 targetYaw;

    if (updateDistanceCull() != 0) {
        return;
    }
    homeDx = actor->pos[0] - actor->home[0];
    homeDz = actor->pos[2] - actor->home[2];
    link = actor->link;
    homeDist = isqrtS32(homeDx * homeDx + homeDz * homeDz);
    playerDx = gPlayerActor->pos[0] - actor->home[0];
    playerDz = gPlayerActor->pos[2] - actor->home[2];
    playerDy = gPlayerActor->pos[1] - actor->home[1];
    isqrtS32(playerDx * playerDx + playerDz * playerDz);
    switch (actor->mode) {
    case 0:
        actor->home[0] = actor->pos[0];
        actor->angle = 0x4000;
        actor->home[1] = actor->pos[1];
        actor->home[2] = actor->pos[2];
        link->angle = 0x4000;
        link->pos[0] = actor->pos[0];
        link->pos[1] = actor->pos[1];
        link->pos[2] = actor->pos[2];
        syncActorPrevPos(actor);
        actor->mode = 1;
        actor->state = 0;
        break;
    case 1:
        animStepKeys(actor);
        switch (actor->state) {
        case 0:
            if (abs(playerDy) < 150 && abs(playerDz) < 200 && abs(playerDx) < 200) {
                actor->mode = 2;
                actor->state = 0;
                spawnActorEffect(actor, 0);
                if (link != NULL) {
                    link->unk70 = 1;
                }
            }
            if (18.0 <= actor->unkDC && actor->unkDC <= 22.0 && (randomValue() & 1)) {
                spawnFloatingSprite(actor);
                playSpatialSound(0x46, 0x44C, actor);
            }
            break;
        case 1:
            if (abs(playerDy) < 150 && abs(playerDz) < 200 && abs(playerDx) < 200) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x10);
                actor->mode = 2;
                targetYaw = wrapAngle16(atan2S16(playerDx, playerDz));
                actor->target = targetYaw;
                if (targetYaw > 0x1000 && targetYaw < 0x4000) {
                    actor->target = 0x1000;
                } else if (targetYaw > 0x4000 && targetYaw < 0x7000) {
                    actor->target = 0x7000;
                }
                actor->state = 2;
                spawnActorEffect(actor, 0);
            }
            break;
        }
        break;
    case 2:
        animDone = animStepKeys(actor);
        playerDx = actor->pos[0] - gPlayerActor->pos[0];
        playerDy = actor->pos[1] - gPlayerActor->pos[1];
        playerDz = actor->pos[2] - gPlayerActor->pos[2];
        D_8014AB10 = isqrtS32(playerDx * playerDx + playerDy * playerDy + playerDz * playerDz) / 6;
        if (actor->state != 0) {
            switch (updateCameraFlags(actor)) {
            case 1:
                actorSetAnim(actor, 0xE4, 0x100);
                actor->mode = 3;
                actor->state = 2;
                return;
            case 2:
                actorSetAnim(actor, 0xE3, 0x100);
                actor->mode = 3;
                actor->state = 0;
                if (link != NULL) {
                    link->unk74 = 1;
                }
                return;
            }
        }
        switch (actor->state) {
        case 0:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x47);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x48);
            actorSetAnim(actor, 0xE6, 0x100);
            if (link != NULL) {
                actorSetAnim(link, 0xEA, 0x100);
                link->unk70 = 1;
            }
            actor->state = 1;
            break;
        case 1:
            if (link != NULL && link->unk70 == 0) {
                link->unk74 = 1;
            }
            if (animDone != 0) {
                actorSetAnimIfChanged(actor, 0xDE, 0x100);
                actor->target = wrapAngle16(atan2S16(-playerDx, -playerDz));
                targetYaw = wrapAngle16(atan2S16(playerDx, playerDz));
                actor->target = targetYaw;
                if (targetYaw > 0x1000 && targetYaw < 0x4000) {
                    actor->target = 0x1000;
                } else if (targetYaw > 0x4000 && targetYaw < 0x7000) {
                    actor->target = 0x7000;
                }
                actor->state = 2;
            }
            break;
        case 2:
            actor->angle = approachAngle(actor->target, actor->angle, 0x1000);
            if (actor->angle == actor->target) {
                actorSetAnim(actor, 0xE0, 0x100);
                actorSetVelocityFromYaw(actor, 0x1C2);
                actor->state = 3;
            }
            break;
        case 3:
            if (homeDist < 600) {
                actorApplyVelocity(actor);
                if (isqrtS32(playerDx * playerDx + playerDz * playerDz) < 200) {
                    actorSetAnim(actor, 0xE2, 0x100);
                    actorSetVelocityFromYaw(actor, 0);
                    actor->state = 4;
                }
            } else {
                actorSetAnim(actor, 0xDE, 0x100);
                actorSetVelocityFromYaw(actor, 0);
                actor->state = 0xD;
            }
            break;
        case 4:
            if (5.0 <= actor->unkDC) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                actor->state = 5;
            }
            break;
        case 5:
            if (7.0 <= actor->unkDC && actor->unkDC <= 10.0 && 8.0 <= actor->unkDC &&
                gPlayerActor->anim != 5 && gPlayerActor->anim != 0x16 && abs(playerDx) < 200) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x2D);
                handlePlayerCrash(gPlayerActor);
            }
            if (animDone != 0) {
                actor->angle = wrapAngle16(atan2S16(homeDx, homeDz));
                if (isqrtS32(playerDx * playerDx + playerDz * playerDz) < 200 && gPlayerActor->anim != 0x16) {
                    actorSetAnim(actor, 0xDE, 0x100);
                    actor->state = 6;
                } else {
                    actorSetAnim(actor, 0xDE, 0x100);
                    actor->state = 0xD;
                }
            }
            break;
        case 6:
            if (gPlayerActor->unkF0 == 0) {
                actorSetAnim(actor, 0xE2, 0x100);
                actor->state = 4;
            }
            break;
        case 13:
            playerDx = actor->pos[0] - actor->home[0];
            playerDz = actor->pos[2] - actor->home[2];
            isqrtS32(playerDx * playerDx + playerDz * playerDz);
            actor->target = wrapAngle16(atan2S16(-playerDx, -playerDz));
            actor->state = 0xE;
            actorSetAnim(actor, 0xE1, 0x100);
            break;
        case 14:
            if (animDone != 0) {
                actor->angle = actor->target;
                actorSetAnim(actor, 0xDF, 0x100);
                actorSetVelocityFromYaw(actor, 0xE1);
                actor->state = 0xF;
            }
            break;
        case 15:
            actorApplyVelocity(actor);
            if (isqrtS32(homeDx * homeDx + homeDz * homeDz) < 25) {
                actor->target = 0x7FFF;
                actorSetVelocityFromYaw(actor, 0);
                actorSetAnim(actor, 0xDE, 0x100);
                actor->state = 0x10;
            }
            break;
        case 16:
            actor->angle = approachAngle(actor->target, actor->angle, 0x1000);
            if (actor->angle == actor->target) {
                actor->mode = 1;
                actor->state = 1;
            }
            break;
        }
        break;
    case 3:
        animDone = advanceAnimFrame(actor);
        switch (actor->state) {
        case 0:
            if (animDone != 0) {
                actor->state = 1;
            }
            break;
        case 1:
            actor->unk5C -= 24;
            if (actor->unk5C < 0) {
                actor->unk5C = 0;
                actor->mode = 4;
            }
            break;
        case 2:
            if (animDone != 0) {
                actor->mode = 2;
                actor->state = 3;
                actorSetAnim(actor, 0xE0, 0x100);
                actorSetVelocityFromYaw(actor, 0x1C2);
            }
            break;
        }
        break;
    case 4:
        spawnPickupReward(actor);
        actor->callback = updateActorInitState;
        actor->unkD8 = 0;
        if (link != NULL) {
            link->unk74 = 1;
            link->unkA4 = 0;
        }
        break;
    }
}

