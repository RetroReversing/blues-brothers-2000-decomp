#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define NULL ((void *)0)

typedef struct {
    s32 unk0;
    f32 pos[3];
    s32 angle;
    u8 pad14[0x1C - 0x14];
    s32 home[3];
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    u8 pad68[0x74 - 0x68];
    s32 range;
    u8 pad78[0x80 - 0x78];
    s32 unk80;
    s32 unk84;
    s32 target;
    s32 state;
    s32 mode;
    u8 pad94[0x9C - 0x94];
    void *callback;
    u8 padA0[0xD0 - 0xA0];
    s32 anim;
    u8 padD4[0xDC - 0xD4];
    f32 unkDC;
    u8 padE0[0xF0 - 0xE0];
    s32 unkF0;
} Actor;

s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
s32 randomAngleStep(void);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16();
void actorSetVelocityFromYaw(Actor *, s32);
s32 tickActorTimerExpired(Actor *);
void actorApplyVelocity(Actor *);
f32 absF32(f32);
s32 playerTakeHit(Actor *);
s32 isPlayerVulnerable(Actor *, s32, s32, s32);
s32 animStepKeys(Actor *);
s32 advanceAnimFrame(Actor *);
void actorSetAnimIfChanged(Actor *, s32, s32);
void actorSetAnim(Actor *, s32, s32);
s32 getPlayerThreat(Actor *);
void playerStartPuffOutAlt(Actor *);
s32 updateDistanceCull(void);
void spawnPickupReward(Actor *);
void spawnActorEffect(Actor *, s32);
void updateActorInitState(void);
extern Actor *gPlayerActor;
extern s32 gDistToPlayer;

/* Runs one wave enemy's AI each frame: wanders around its home point, locks on to the player when close, attacks when in range, and retreats to its init state when done. */
void func_80059D80(Actor *enemy) {
    s32 homeDx;
    s32 homeDz;
    s32 homeDist;
    s32 dx;
    s32 dz;
    s32 playerDist;
    f32 dy;
    s32 animDone;
    s32 distSq;
    s32 threat;

    if (updateDistanceCull() != 0) {
        return;
    }
    homeDx = enemy->pos[0] - enemy->home[0];
    homeDz = enemy->pos[2] - enemy->home[2];
    homeDist = isqrtS32(homeDx * homeDx + homeDz * homeDz);
    dx = gPlayerActor->pos[0] - enemy->home[0];
    dz = gPlayerActor->pos[2] - enemy->home[2];
    playerDist = isqrtS32(dx * dx + dz * dz);
    dy = absF32(enemy->pos[1] - gPlayerActor->pos[1]);
    switch (enemy->mode) {
    case 0:
        enemy->home[0] = enemy->pos[0];
        enemy->home[1] = enemy->pos[1];
        enemy->home[2] = enemy->pos[2];
        enemy->angle = wrapAngle16(randomAngleStep());
        actorSetVelocityFromYaw(enemy, 0x96);
        enemy->mode = 1;
        enemy->state = 0;
        enemy->unk84 = 0;
        break;
    case 1:
        animDone = animStepKeys(enemy);
        if (playerDist < enemy->range * 50 && dy < 400.0f) {
            enemy->mode = 2;
            enemy->state = 0;
            break;
        }
        switch (enemy->state) {
        case 0:
            if (homeDist >= enemy->range * 50) {
                enemy->state = 1;
                enemy->target = wrapAngle16(atan2S16(-homeDx, -homeDz));
            } else if (tickActorTimerExpired(enemy) != 0 && animDone != 0) {
                spawnActorEffect(enemy, 2);
                enemy->state = 2;
                actorSetAnimIfChanged(enemy, 0x6B, 0x100);
            } else {
                actorApplyVelocity(enemy);
            }
            break;
        case 1:
            enemy->angle = approachAngle(enemy->target, enemy->angle, 0x1000);
            actorSetVelocityFromYaw(enemy, 0x96);
            actorApplyVelocity(enemy);
            if (enemy->angle == enemy->target) {
                enemy->unk64 = 500;
                enemy->state = 0;
            }
            break;
        case 2:
            if (animDone != 0) {
                actorSetAnimIfChanged(enemy, 0x6D, 0x100);
                enemy->state = 0;
                enemy->unk64 = 500;
            }
            break;
        }
        break;
    case 2:
        animDone = animStepKeys(enemy);
        dx = enemy->pos[0] - gPlayerActor->pos[0];
        dz = enemy->pos[2] - gPlayerActor->pos[2];
        distSq = dx * dx + dz * dz;
        gDistToPlayer = isqrtS32(distSq);
        threat = getPlayerThreat(enemy);
        if (threat != 0) {
            if (threat != 3) {
                enemy->unkF0 = 0xFF;
                actorSetAnim(enemy, 0x6F, 0x100);
                enemy->mode = 3;
                enemy->state = 0;
                actorSetVelocityFromYaw(enemy, 0);
                if (threat == 1 || threat == 2) {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0xCE);
                    queueSoundReset();
                }
            } else {
                enemy->unkF0 = 0;
            }
            break;
        }
        threat = 1;
        switch (enemy->state) {
        case 0:
            spawnActorEffect(enemy, 0);
        set_state1:
            enemy->state = threat;
            break;
        case 1:
            enemy->angle = approachAngle(atan2S16(-dx, -dz), enemy->angle, 0x1000);
            actorSetAnimIfChanged(enemy, 0x73, 0x100);
            actorSetVelocityFromYaw(enemy, 0x1C2);
            actorApplyVelocity(enemy);
            if (enemy->range * 50 < homeDist) {
                actorSetAnim(enemy, 0x6D, 0x100);
                actorSetVelocityFromYaw(enemy, 0x96);
                enemy->mode = threat;
                goto set_state1;
            } else if (isqrtS32(distSq) < 250) {
                actorSetVelocityFromYaw(enemy, 0);
                actorSetAnimIfChanged(enemy, 0x6E, 0x100);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0xCF);
                enemy->state = 2;
                enemy->unk80 = 0;
            }
            break;
        case 2: {
            s32 t = isqrtS32(distSq);

            if (t < 250 && isPlayerVulnerable(enemy, 0, 1, 1) != 0 && enemy->unk80 == 0) {
                s32 a = 8.0 <= enemy->unkDC && enemy->unkDC <= 12.0;
                s32 b = 21.0 <= enemy->unkDC && enemy->unkDC <= 25.0;

                if ((a || b) && playerTakeHit(gPlayerActor) != 0) {
                    enemy->unk80 = 1;
                    playerStartPuffOutAlt(enemy);
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x2E);
                    enemy->state = 3;
                }
            }
            if (animDone != 0) {
                if (t >= enemy->range * 50) {
                    actorSetVelocityFromYaw(enemy, 0x96);
                    enemy->mode = 1;
                    enemy->state = 0;
                    actorSetAnimIfChanged(enemy, 0x6D, 0x100);
                } else {
                    enemy->state = 1;
                }
            }
            break;
        }
        case 3:
            enemy->angle = approachAngle(atan2S16(-dx, -dz), enemy->angle, 0x1000);
            if (animDone != 0) {
                if (enemy->anim == 0x6C) {
                    goto set_state1;
                } else {
                    actorSetAnimIfChanged(enemy, 0x6C, 0x100);
                }
            }
            break;
        }
        break;
    case 3: {
        s32 ey;

        dx = enemy->pos[0] - gPlayerActor->pos[0];
        ey = enemy->pos[1] - gPlayerActor->pos[1];
        dz = enemy->pos[2] - gPlayerActor->pos[2];
        gDistToPlayer = isqrtS32(dx * dx + ey * ey + dz * dz);
        if (getPlayerThreat(enemy) == 3 && enemy->state < 3) {
            enemy->unkF0 = 0xFF;
            enemy->state = 3;
            break;
        }
        switch (enemy->state) {
        case 0:
            if (animStepKeys(enemy) != 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x17);
                actorSetAnimIfChanged(enemy, 0x70, 0x100);
                enemy->state = 1;
            }
            break;
        case 1:
            if (animStepKeys(enemy) != 0) {
                if (enemy->unk84 < 6) {
                    actorSetAnimIfChanged(enemy, 0x70, 0x100);
                    enemy->unk84++;
                } else {
                    actorSetAnimIfChanged(enemy, 0x72, 0x100);
                    enemy->state = 2;
                }
            }
            break;
        case 2:
            if (animStepKeys(enemy) != 0) {
                actorSetVelocityFromYaw(enemy, 0x96);
                enemy->mode = 1;
                enemy->state = 0;
                enemy->unk84 = 0;
                actorSetAnimIfChanged(enemy, 0x6D, 0x100);
            }
            break;
        case 3:
            animDone = advanceAnimFrame(enemy);
            if (animDone != 0) {
                enemy->state = 4;
            }
            break;
        case 4:
            advanceAnimFrame(enemy);
            enemy->unk5C -= 24;
            if (enemy->unk5C < 0) {
                enemy->unk5C = 0;
                enemy->mode = 4;
            }
            break;
        }
        break;
    }
    case 4:
        spawnPickupReward(enemy);
        enemy->callback = updateActorInitState;
        break;
    }
}
