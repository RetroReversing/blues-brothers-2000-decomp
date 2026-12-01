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

/* Runs a chaser that drives a linked partner actor: idles at home, locks on when the player comes close, chases and attacks, then returns home. */ void func_8005CB7C(Actor *chaser) {
    Actor *link;
    s32 homeDx;
    s32 homeDz;
    s32 homeDist;
    s32 dx;
    s32 dz;
    s32 dy;
    s32 animDone;

    if (updateDistanceCull() != 0) {
        return;
    }
    link = chaser->link;
    findPlatformContact(chaser);
    homeDx = chaser->pos[0] - chaser->home[0];
    homeDz = chaser->pos[2] - chaser->home[2];
    homeDist = isqrtS32(homeDx * homeDx + homeDz * homeDz);
    dx = gPlayerActor->pos[0] - chaser->home[0];
    dz = gPlayerActor->pos[2] - chaser->home[2];
    dy = gPlayerActor->pos[1] - chaser->home[1];
    isqrtS32(dx * dx + dz * dz);
    switch (chaser->mode) {
    case 0:
        chaser->home[0] = chaser->pos[0];
        chaser->home[1] = chaser->pos[1];
        chaser->home[2] = chaser->pos[2];
        link->pos[0] = chaser->pos[0];
        link->pos[1] = chaser->pos[1];
        link->pos[2] = chaser->pos[2];
        link->angle = chaser->angle;
        syncActorPrevPos(chaser);
        chaser->mode = 1;
        chaser->state = 0;
        break;
    case 1:
        animDone = animStepKeys(chaser);
        switch (chaser->state) {
        case 0:
            if (abs(dy) < 150 && abs(dz) < 75 && abs(dx) < 600) {
                chaser->mode = 2;
                chaser->state = 0;
                spawnActorEffect(chaser, 0);
                if (link != NULL) {
                    link->unk70 = 1;
                }
            }
            if (18.0 <= chaser->unkDC && chaser->unkDC <= 22.0 && (randomValue() & 1)) {
                spawnFloatingSprite(chaser);
                playSpatialSound(0x46, 0x44C, chaser);
            }
            break;
        case 1:
            if (abs(dy) < 150 && abs(dz) < 75 && abs(dx) < 600) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x10);
                chaser->mode = 2;
                if (dx < 0) {
                    chaser->target = -0x4000;
                } else {
                    chaser->target = 0x4000;
                }
                chaser->state = 2;
                spawnActorEffect(chaser, 0);
            }
            break;
        }
        break;
    case 2:
        animDone = animStepKeys(chaser);
        dx = chaser->pos[0] - gPlayerActor->pos[0];
        dz = chaser->pos[2] - gPlayerActor->pos[2];
        D_8014AB10 = abs(dx);
        switch (updateCameraFlags(chaser)) {
        case 1:
            actorSetAnim(chaser, 0xE4, 0x100);
            chaser->mode = 3;
            chaser->state = 2;
            return;
        case 2:
            actorSetAnim(chaser, 0xE3, 0x100);
            chaser->mode = 3;
            chaser->state = 0;
            if (link != NULL) {
                link->unk74 = 1;
            }
            return;
        }
        switch (chaser->state) {
        case 0:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x47);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x48);
            actorSetAnim(chaser, 0xE6, 0x100);
            if (link != NULL) {
                link->unk70 = 1;
                actorSetAnim(link, 0xEA, 0x100);
            }
            chaser->state = 1;
            break;
        case 1:
            if (link != NULL && link->unk70 == 0) {
                link->unk74 = 1;
            }
            if (animDone != 0) {
                actorSetAnimIfChanged(chaser, 0xDE, 0x100);
                {
                    s32 t;

                    if (dx < 0) {
                        t = 0x4000;
                    } else {
                        t = -0x4000;
                    }
                    chaser->target = t;
                }
                chaser->state = 2;
            }
            break;
        case 2:
            chaser->angle = approachAngle(chaser->target, chaser->angle, 0x1000);
            if (chaser->angle == chaser->target) {
                actorSetAnim(chaser, 0xE0, 0x100);
                actorSetVelocityFromYaw(chaser, 0x1C2);
                chaser->state = 3;
            }
            break;
        case 3:
            if (homeDist < 600 && absF32(gPlayerActor->pos[2] - chaser->pos[2]) < 50.0f) {
                if (isPlatformFacingNear(chaser) != 0) {
                    chaser->state = 0xD;
                } else {
                    actorApplyVelocity(chaser);
                    if (isqrtS32(dx * dx + dz * dz) < 200) {
                        actorSetAnim(chaser, 0xE2, 0x100);
                        actorSetVelocityFromYaw(chaser, 0);
                        chaser->state = 4;
                    }
                }
            } else {
                actorSetAnim(chaser, 0xDE, 0x100);
                actorSetVelocityFromYaw(chaser, 0);
                chaser->state = 0xD;
            }
            break;
        case 4:
            if (5.0 <= chaser->unkDC) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                chaser->state = 5;
            }
            break;
        case 5:
            if (7.0 <= chaser->unkDC && chaser->unkDC <= 10.0 && 8.0 <= chaser->unkDC &&
                gPlayerActor->anim != 5 && gPlayerActor->anim != 0x16 && abs(dx) < 200) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x2D);
                handlePlayerCrash(gPlayerActor);
            }
            if (animDone != 0) {
                chaser->angle = wrapAngle16(atan2S16(-dx, -dz));
                if (isqrtS32(dx * dx + dz * dz) < 200 && gPlayerActor->anim != 0x16) {
                    actorSetAnim(chaser, 0xDE, 0x100);
                    chaser->state = 6;
                } else {
                    actorSetAnim(chaser, 0xDE, 0x100);
                    chaser->state = 0xD;
                }
            }
            break;
        case 6:
            if (gPlayerActor->unkF0 == 0) {
                actorSetAnim(chaser, 0xE2, 0x100);
                chaser->state = 4;
            }
            break;
        case 13: {
            f32 d = chaser->pos[0] - chaser->unk40;

            chaser->state = 0xE;
            if (d != 0.0f) {
                chaser->target = 0x4000;
                if (0.0f < d) {
                    chaser->target = -0x4000;
                }
            } else {
                chaser->target = chaser->angle;
            }
            break;
        }
        case 14:
            chaser->angle = approachAngle(chaser->target, chaser->angle, 0x1000);
            if (chaser->angle == chaser->target) {
                actorSetAnim(chaser, 0xDF, 0x100);
                actorSetVelocityFromYaw(chaser, 0xE1);
                chaser->state = 0xF;
            }
            break;
        case 15:
            actorApplyVelocity(chaser);
            if (absF32(chaser->pos[0] - chaser->unk40) < 50.0f) {
                chaser->target = 0x7FFF;
                actorSetVelocityFromYaw(chaser, 0);
                actorSetAnim(chaser, 0xDE, 0x100);
                chaser->state = 0x10;
            }
            break;
        case 16:
            chaser->angle = approachAngle(chaser->target, chaser->angle, 0x1000);
            if (chaser->angle == chaser->target) {
                chaser->mode = 1;
                chaser->state = 1;
            }
            break;
        }
        break;
    case 3:
        animDone = advanceAnimFrame(chaser);
        switch (chaser->state) {
        case 0:
            if (animDone != 0) {
                chaser->state = 1;
                chaser->unk0 = 0x101;
            }
            break;
        case 1:
            chaser->unk5C -= 24;
            if (chaser->unk5C < 0) {
                chaser->unk5C = 0;
                chaser->mode = 4;
            }
            break;
        case 2:
            if (animDone != 0) {
                chaser->mode = 2;
                chaser->state = 3;
                actorSetAnim(chaser, 0xE0, 0x100);
                actorSetVelocityFromYaw(chaser, 0x1C2);
            }
            break;
        }
        break;
    case 4:
        if (chaser->unk78 != NULL) {
            chaser->unk78->unkC0 = 0x29A;
        }
        spawnPickupReward(chaser);
        chaser->unkD8 = 0;
        chaser->callback = updateActorInitState;
        if (link != NULL) {
            link->unk74 = 1;
            link->unkA4 = 0;
        }
        break;
    }
}

