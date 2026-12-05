#include "common_local_source_158913792212.h"

typedef struct Obj {
    /* 0x00 */ s32 active;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 angle;
    /* 0x14 */ u8 pad14[0x20];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ u8 pad40[0x24];
    /* 0x64 */ s32 timer;
    /* 0x68 */ u8 pad68[0x1C];
    /* 0x84 */ void *unk84;
    /* 0x88 */ void *unk88;
    /* 0x8C */ s32 substate;
    /* 0x90 */ s32 state;
    /* 0x94 */ u8 pad94[4];
    /* 0x98 */ void *unk98;
    /* 0x9C */ void *unk9C;
    /* 0xA0 */ void (*fnA0)(struct Obj *);
    /* 0xA4 */ struct Obj *unkA4;
    /* 0xA8 */ struct Obj *unkA8;
    /* 0xAC */ u8 padAC[0x2C];
    /* 0xD8 */ s32 unkD8;
    /* 0xDC */ f32 unkDC;
    /* 0xE0 */ u8 padE0[0x28];
} Obj;

typedef struct {
    f32 x, y, z;
} Effect;

extern Obj *gPlayerActor;
extern s32 gTargetDistance;

s32 func_80076080(void);
s32 animStepKeys(Obj *);
s32 func_80024B0C(s32);
s32 func_80025100(s32, s32);
s32 func_8002D204(s32, s32, s32);
s32 updateEnemyHitState(Obj *);
s32 func_8002444C(void);
void func_800433A8(Obj *, s32, s32);
void func_80043328(Obj *, s32, s32);
s32 func_8003C9AC(Obj *, s32, s32, s32);
s32 func_8002D5CC(Obj *);
void sendAudioCommand(s32, s32);
Effect *spawnActorEffect(Obj *, s32);
s32 playerTakeHit(Obj *);
Obj *spawnSmokePuff(Obj *);
void noOpStub(void);
void launchChildFromParent(void);
void func_8007631C(void);
void spawnEffectByKind(Obj *);

/* Per-frame enemy AI state machine: patrols, closes in on the player, grabs and throws the player when in range, then falls and dies. */ void updateEnemyAI(Obj *enemy) {
    s32 toTargetX;
    s32 toTargetZ;
    s32 toTargetY;
    s32 animDone;
    s32 r;
    Effect *effect;

    if (func_80076080() != 0) {
        return;
    }
    animDone = animStepKeys(enemy);
    toTargetX = gPlayerActor->x - enemy->x;
    toTargetZ = gPlayerActor->z - enemy->z;
    toTargetY = gPlayerActor->y - enemy->y;
    gTargetDistance = func_80024B0C(toTargetX * toTargetX + toTargetZ * toTargetZ);
    switch (enemy->state) {
    case 0:
        enemy->state = 1;
        enemy->substate = 1;
        func_800433A8(enemy, 0x37, 0x100);
        break;
    case 1:
        switch (updateEnemyHitState(enemy)) {
        case 1:
            enemy->state = 3;
            enemy->substate = 4;
            func_800433A8(enemy, 0x36, 0x100);
            break;
        case 2:
            func_800433A8(enemy, 0x35, 0x100);
            enemy->substate = 0;
            enemy->state = 3;
            break;
        default:
        switch (enemy->substate) {
        case 0:
            enemy->angle = func_8002D204(func_80025100(toTargetX, toTargetZ), enemy->angle, 0x600);
            if (animDone != 0 && (func_8002444C() & 3) == 2) {
                func_80043328(enemy, 0x37, 0x100);
                enemy->substate = 1;
                effect = spawnActorEffect(enemy, 2);
                effect->z += 250.0f;
                break;
            }
            if (gTargetDistance >= 0xD3 && gTargetDistance < 0x2BC && toTargetY < 0x190) {
                if (func_8003C9AC(enemy, 1, 0, 0) != 0) {
                    enemy->state = 2;
                    enemy->substate = 0;
                    enemy->timer = 0x1E;
                }
            }
            break;
        case 1:
            if (animDone != 0) {
                enemy->substate = 0;
                func_80043328(enemy, 0x32, 0x100);
            }
            break;
        }
        break;
        }
        break;
    case 2:
        switch (updateEnemyHitState(enemy)) {
        case 1:
            enemy->state = 3;
            enemy->substate = 4;
            func_800433A8(enemy, 0x36, 0x100);
            break;
        case 2:
            func_800433A8(enemy, 0x35, 0x100);
            enemy->substate = 0;
            enemy->state = 3;
            break;
        default:
        switch (enemy->substate) {
        case 0:
            if (func_8002D5CC(enemy) != 0) {
                func_800433A8(enemy, 0x33, 0x100);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x1A);
                enemy->substate = 1;
                effect = spawnActorEffect(enemy, 0);
                effect->z += 250.0f;
            }
            break;
        case 1:
            enemy->angle = func_8002D204(func_80025100(toTargetX, toTargetZ), enemy->angle, 0x600);
            if (func_8003C9AC(enemy, 1, 0, 1) != 0 && 18.0f <= enemy->unkDC && enemy->unkDC <= 20.0f &&
                gTargetDistance < 0x2BD && toTargetY < 0x190) {
                enemy->unk84 = gPlayerActor->unk9C;
                enemy->unk88 = gPlayerActor->unk98;
                if (playerTakeHit(enemy) != 0) {
                    gPlayerActor->unk98 = noOpStub;
                    gPlayerActor->unk9C = launchChildFromParent;
                    spawnSmokePuff(gPlayerActor);
                    spawnSmokePuff(gPlayerActor);
                    spawnSmokePuff(gPlayerActor);
                    spawnSmokePuff(gPlayerActor);
                    enemy->unkA8 = gPlayerActor;
                    gPlayerActor->unkA4 = enemy;
                    enemy->substate = 2;
                } else {
                    enemy->substate = 3;
                }
                break;
            }
            if (animDone != 0) {
                if (!(gTargetDistance >= 0xD2 && gTargetDistance < 0x2BD && toTargetY < 0x191)) {
                    func_80043328(enemy, 0x32, 0x100);
                    enemy->state = 1;
                    enemy->substate = 0;
                }
            }
            break;
        case 2:
            if (animDone != 0) {
                func_80043328(enemy, 0x34, 0x100);
                enemy->substate = 3;
            }
            break;
        case 3:
            if (animDone != 0) {
                enemy->unk84 = 0;
                func_80043328(enemy, 0x32, 0x100);
            }
            if (enemy->unk84 == 0) {
                func_800433A8(enemy, 0x32, 0x100);
                enemy->timer = 0xC8;
                enemy->substate = 4;
            }
            break;
        case 4:
            if (func_8002D5CC(enemy) != 0) {
                enemy->state = 1;
                enemy->substate = 0;
                func_80043328(enemy, 0x32, 0x100);
            }
            break;
        }
        break;
        }
        break;
    case 3:
        switch (enemy->substate) {
        case 0:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x1B);
            enemy->unk9C = func_8007631C;
            enemy->unkD8 = 0;
            break;
        case 1:
            enemy->unk34 -= 0x10;
            enemy->unk38 -= 0x10;
            enemy->unk3C -= 0x10;
            enemy->angle += 0x800;
            if (enemy->unk34 <= 0) {
                enemy->state = 4;
                enemy->timer = 0x64;
            }
            break;
        case 2:
            enemy->y -= 1.0f;
            enemy->unk38 -= 0x10;
            if (enemy->unk38 <= 0) {
                enemy->substate = 3;
                enemy->timer = 0x64;
            }
            break;
        case 3:
            if (func_8002D5CC(enemy) != 0) {
                enemy->state = 4;
            }
            break;
        case 4:
            if (animDone != 0) {
                enemy->state = 2;
                enemy->substate = 0;
                enemy->timer = 0;
            }
            break;
        }
        break;
    case 4:
        spawnEffectByKind(enemy);
        enemy->fnA0(enemy);
        break;
    }
}
