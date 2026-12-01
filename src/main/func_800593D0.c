#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
int abs(int);
typedef struct Actor Actor;
struct Actor {
    u8 pad0[4];
    f32 x, y, z;
    s32 unk10;
    u8 pad14[0x34 - 0x14];
    s32 unk34;
    u8 pad38[0x64 - 0x38];
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x84 - 0x6C];
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    u8 pad94[0x9C - 0x94];
    void *unk9C;
    void (*unkA0)(Actor *);
    u8 padA4[0xD0 - 0xA4];
    s32 unkD0;
    u8 padD4[0xD8 - 0xD4];
    s32 unkD8;
    f32 unkDC;
};

s32 randomRange(s32, s32);
s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
s32 approachAngle(s32, s32, s32);
s32 tickActorTimerExpired(Actor *);
void triggerCrashEffects(Actor *);
void playerTakeHit(Actor *);
s32 isPlayerVulnerable(Actor *, s32, s32, s32);
s32 animStepKeys(Actor *);
void actorSetAnimIfChanged(Actor *, s32, s32);
void actorSetAnim(Actor *, s32, s32);
void spawnEffectByKind(Actor *);
void playerStartPuffOut(Actor *);
s32 enemyTakeHit(Actor *, s32);
void updatePursuitFinish(void);
extern s32 gChaseSoundPlayed;
extern Actor *gPlayerActor;
extern s32 gEnemyPlayerDist;

/* Per-frame chase AI for an enemy: approaches the player while in range, reacts to hits, and runs the attack and recovery states selected by enemy->unk90. */ void func_800593D0(Actor *enemyIn)
{
    Actor *enemy = enemyIn;
    f32 fx, fy, fz;
    s32 dx, dy, dz;
    s32 animDone;
    s32 hitResult;

    fx = gPlayerActor->x;
    fx -= enemy->x;
    dx = fx;
    fy = gPlayerActor->y;
    fy -= enemy->y;
    dy = abs((s32)fy);
    fz = gPlayerActor->z;
    fz -= enemy->z;
    dz = fz;
    if (dy >= 751) {
        return;
    }
    gEnemyPlayerDist = isqrtS32(dx * dx + dz * dz);
    switch (enemy->unk90) {
    case 0:
        enemy->unk90 = 1;
        enemy->unk8C = 0;
        actorSetAnim(enemy, 0x39, 0x100);
        break;
    case 1:
        enemy->unk68 = -1;
        if (gEnemyPlayerDist < 1000) {
            actorSetAnimIfChanged(enemy, 0x39, 0x100);
            enemy->unk68 = 13;
            enemy->unk90 = 2;
            enemy->unk8C = 0;
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x18);
        }
        break;
    case 2:
        animDone = animStepKeys(enemy);
        enemy->unk10 = approachAngle(atan2S16(dx, dz), enemy->unk10, 0xC00);
        hitResult = enemyTakeHit(enemy, enemy->unk90 == 3 && enemy->unk8C == 1);
        switch (hitResult) {
        case 1:
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x2E);
            queueSoundReset();
            actorSetAnim(enemy, 0x3B, 0x100);
            enemy->unk90 = 3;
            enemy->unk8C = hitResult;
            return;
        case 2:
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x17);
            queueSoundReset();
            actorSetAnim(enemy, 0x3C, 0x100);
            enemy->unk90 = 3;
            enemy->unk8C = 0;
            enemy->unk88 = enemy->unk34;
            break;
        }
        switch (enemy->unk8C) {
        case 0:
            if (animDone) {
                actorSetAnimIfChanged(enemy, 0x3E, 0x100);
                enemy->unk8C = 1;
            }
            break;
        case 1:
            if (gEnemyPlayerDist > 1000) {
                actorSetAnim(enemy, 0x3A, 0x100);
                enemy->unk8C = 2;
                break;
            }
            if (animDone) {
                actorSetAnimIfChanged(enemy, 0x38, 0x100);
            }
            if (gEnemyPlayerDist < 1000) {
                if (randomRange(0, 100) > 50) {
                    sendAudioCommand(12, 0x80);
                    sendAudioCommand(8, 0x16);
                    actorSetAnim(enemy, 0x3E, 0x100);
                } else {
                    sendAudioCommand(12, 0x80);
                    sendAudioCommand(8, 0x16);
                    actorSetAnim(enemy, 0x3D, 0x100);
                }
                gChaseSoundPlayed = 0;
                enemy->unk8C = 3;
            }
            break;
        case 2:
            if (animDone) {
                enemy->unk68 = -1;
                enemy->unk90 = 1;
                enemy->unk8C = 0;
            }
            break;
        case 3:
            if (gChaseSoundPlayed == 0 && enemy->unkD0 == 0x3D && 13.0f <= enemy->unkDC && enemy->unkDC <= 19.0f) {
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x2D);
                gChaseSoundPlayed = 1;
            }
            hitResult = enemyTakeHit(enemy, enemy->unk90 == 3 && enemy->unk8C == 1);
            switch (hitResult) {
            case 1:
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x2E);
                queueSoundReset();
                actorSetAnim(enemy, 0x3B, 0x100);
                enemy->unk90 = 3;
                enemy->unk8C = hitResult;
                return;
            case 2:
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x17);
                queueSoundReset();
                actorSetAnim(enemy, 0x3C, 0x100);
                enemy->unk90 = 3;
                enemy->unk8C = 0;
                enemy->unk88 = enemy->unk34;
                break;
            }
            if (enemy->unkD0 == 0x3E && 13.0f <= enemy->unkDC && enemy->unkDC <= 15.0f && (u32)(gEnemyPlayerDist - 176) < 299) {
                if (gChaseSoundPlayed == 0) {
                    gChaseSoundPlayed = 1;
                    sendAudioCommand(12, 0x80);
                    sendAudioCommand(8, 0x2D);
                }
                if (isPlayerVulnerable(enemy, 0, 1, 0) != 0) {
                    playerTakeHit(gPlayerActor);
                    playerStartPuffOut(enemy);
                }
                enemy->unk8C = 4;
            }
            if (enemy->unkD0 == 0x3D && 13.0f <= enemy->unkDC && enemy->unkDC <= 19.0f && (u32)(gEnemyPlayerDist - 176) < 299) {
                if (gChaseSoundPlayed == 0) {
                    gChaseSoundPlayed = 1;
                    sendAudioCommand(12, 0x80);
                    sendAudioCommand(8, 0x2D);
                }
                triggerCrashEffects(gPlayerActor);
                enemy->unk8C = 4;
                break;
            }
            if (animDone) {
                enemy->unk8C = 1;
            }
            break;
        case 4:
            if (animDone) {
                actorSetAnimIfChanged(enemy, 0x38, 0x100);
                enemy->unk8C = 5;
            }
            break;
        case 5:
            if (enemy->unk84 == 0) {
                enemy->unk64 = 200;
                enemy->unk8C = 6;
            }
            break;
        case 6:
            if (tickActorTimerExpired(enemy) != 0) {
                enemy->unk8C = 1;
            }
            break;
        }
        break;
    case 3:
        animDone = animStepKeys(enemy);
        switch (enemy->unk8C) {
        case 0:
            enemy->unk9C = updatePursuitFinish;
            enemy->unkD8 = 0;
            break;
        case 1:
            if (animDone) {
                actorSetAnimIfChanged(enemy, 0x38, 0x100);
                enemy->unk90 = 2;
                enemy->unk8C = 0;
            }
            break;
        }
        break;
    case 4:
        spawnEffectByKind(enemy);
        enemy->unkA0(enemy);
        break;
    }
}

