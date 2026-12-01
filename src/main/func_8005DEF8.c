#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    f32 pos[3];
    s32 angle;
    u8 pad14[0x1C - 0x14];
    s32 home[3];
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
    u8 pad60[0x70 - 0x60];
    s32 unk70;
    u8 pad74[0x78 - 0x74];
    s32 unk78;
    u8 pad7C[0x88 - 0x7C];
    s32 target;
    s32 state;
    s32 mode;
    u8 pad94[0x9C - 0x94];
    void *callback;
    u8 padA0[0xD8 - 0xA0];
    s32 unkD8;
    f32 unkDC;
    u8 padE0[0x104 - 0xE0];
    f32 range;
} Actor;

s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16();
void actorSetVelocityFromYaw(Actor *, s32);
s32 tickActorTimerExpired(Actor *);
void syncActorPrevPos(Actor *);
void actorApplyVelocity(Actor *);
s32 isPlayerVulnerable(Actor *, s32, s32, s32);
s32 animStepKeys(Actor *);
s32 advanceAnimFrame(Actor *);
void actorSetAnimIfChanged(Actor *, s32, s32);
void actorSetAnim(Actor *, s32, s32);
s32 stepSplinePathObj(Actor *, s32);
s32 updateCameraFlags(Actor *);
void handlePlayerCrash(Actor *);
s32 updateDistanceCull(void);
void spawnPickupReward(Actor *);
void spawnActorEffect(Actor *, s32);
void updateActorInitState(void);
extern Actor *gPlayerActor;
extern s32 D_8014AB10;

/* Runs the chaser's state machine each frame: it watches for the player, chases with yaw steering, and returns to its home position after a crash or caught event. */ void func_8005DEF8(Actor *chaser) {
    s32 homeDx;
    s32 dy;
    s32 homeDz;
    s32 homeDist;
    s32 dx;
    s32 dz;
    s32 playerDist;
    s32 animDone;

    if (updateDistanceCull() != 0) {
        return;
    }
    homeDx = chaser->pos[0] - chaser->home[0];
    homeDz = chaser->pos[2] - chaser->home[2];
    homeDist = isqrtS32(homeDx * homeDx + homeDz * homeDz);
    dx = gPlayerActor->pos[0] - chaser->home[0];
    dz = gPlayerActor->pos[2] - chaser->home[2];
    dy = gPlayerActor->pos[1] - chaser->home[1];
    playerDist = isqrtS32(dx * dx + dz * dz);
    switch (chaser->mode) {
    case 0:
        chaser->home[0] = chaser->pos[0];
        chaser->home[1] = chaser->pos[1];
        chaser->home[2] = chaser->pos[2];
        syncActorPrevPos(chaser);
        chaser->mode = 1;
        chaser->state = 1;
        break;
    case 1:
        animDone = animStepKeys(chaser);
        switch (chaser->state) {
        case 1:
            if (abs(dy) < 150 && playerDist < (s32)chaser->range) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x10);
                chaser->mode = 2;
                chaser->target = wrapAngle16(atan2S16(dx, dz));
                chaser->state = 7;
                spawnActorEffect(chaser, 0);
            }
            if (stepSplinePathObj(chaser, chaser->unk70) != 0) {
                actorSetAnim(chaser, 0xE1, 0x100);
                chaser->state = 2;
            }
            chaser->home[0] = chaser->pos[0];
            chaser->home[1] = chaser->pos[1];
            chaser->home[2] = chaser->pos[2];
            break;
        case 2:
            if (animDone != 0) {
                chaser->state = 1;
                actorSetAnim(chaser, 0xDF, 0x100);
            }
            break;
        }
        break;
    case 2:
        animDone = animStepKeys(chaser);
        dx = chaser->pos[0] - gPlayerActor->pos[0];
        dz = chaser->pos[2] - gPlayerActor->pos[2];
        D_8014AB10 = isqrtS32(dx * dx + dz * dz);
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
            return;
        }
        switch (chaser->state) {
        case 7:
            spawnActorEffect(chaser, 0);
            chaser->state = 8;
            break;
        case 8:
            chaser->angle = wrapAngle16(atan2S16(-dx, -dz), chaser->angle, 0x1000);
            actorSetAnimIfChanged(chaser, 0xE0, 0x100);
            if (chaser->range < (f32)homeDist) {
                actorSetAnim(chaser, 0xDE, 0x100);
                actorSetVelocityFromYaw(chaser, 0);
                chaser->state = 0xD;
            } else {
                if (D_8014AB10 < 200) {
                    actorSetAnim(chaser, 0xE2, 0x100);
                    actorSetVelocityFromYaw(chaser, 0);
                    chaser->state = 9;
                    chaser->unk78 = 0;
                }
                actorSetVelocityFromYaw(chaser, 0x1C2);
                actorApplyVelocity(chaser);
            }
            break;
        case 9:
            chaser->angle = wrapAngle16(atan2S16(-dx, -dz), chaser->angle, 0x1000);
            if (chaser->unk78 == 0 && 5.0f <= chaser->unkDC) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                chaser->unk78 = 1;
            }
            if (7.0f < chaser->unkDC && chaser->unkDC < 13.0f) {
                s32 a = D_8014AB10;
                if (a < 0) {
                    a = -a;
                }
                if (a < 200 && isPlayerVulnerable(chaser, 0, 1, 1) != 0) {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x2D);
                    handlePlayerCrash(gPlayerActor);
                }
            }
            if (animDone != 0) {
                chaser->unk78 = 0;
                chaser->state = 0x11;
            }
            break;
        case 13:
            dx = chaser->pos[0] - chaser->home[0];
            dz = chaser->pos[2] - chaser->home[2];
            isqrtS32(dx * dx + dz * dz);
            chaser->target = wrapAngle16(atan2S16(-dx, -dz));
            chaser->state = 0xE;
            actorSetAnim(chaser, 0xE1, 0x100);
            break;
        case 14:
            if (animDone != 0) {
                chaser->angle = chaser->target;
                actorSetAnim(chaser, 0xDF, 0x100);
                actorSetVelocityFromYaw(chaser, 0x1C2);
                chaser->state = 0xF;
            }
            break;
        case 15:
            if (isqrtS32(dx * dx + dz * dz) < 400) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x10);
                chaser->mode = 2;
                chaser->target = wrapAngle16(atan2S16(dx, dz));
                chaser->state = 7;
                spawnActorEffect(chaser, 0);
            }
            actorApplyVelocity(chaser);
            if (isqrtS32(homeDx * homeDx + homeDz * homeDz) < 25) {
                chaser->target = 0x7FFF;
                actorSetVelocityFromYaw(chaser, 0);
                actorSetAnim(chaser, 0xDF, 0x100);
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
        case 17:
            actorSetAnimIfChanged(chaser, 0xDE, 0x100);
            if (tickActorTimerExpired(chaser) != 0 && animDone != 0) {
                chaser->state = 8;
            }
            break;
        default:
            chaser->state = 0xD;
            break;
        }
        break;
    case 3:
        animDone = advanceAnimFrame(chaser);
        switch (chaser->state) {
        case 0:
            if (animDone != 0) {
                chaser->state = 1;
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
                chaser->state = 7;
                actorSetAnim(chaser, 0xE0, 0x100);
                actorSetVelocityFromYaw(chaser, 0x1C2);
            }
            break;
        }
        break;
    case 4:
        spawnPickupReward(chaser);
        chaser->callback = updateActorInitState;
        chaser->unkD8 = 0;
        break;
    }
    if (6650.0f < chaser->pos[0] && 2100.0f < chaser->pos[2]) {
        chaser->pos[0] = 6650.0f;
        if (chaser->mode == 2) {
            chaser->state = 0xD;
        }
    }
}

