#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 f10;
    /* 0x14 */ u8 pad14[0x50];
    /* 0x64 */ s32 f64;
    /* 0x68 */ u8 pad68[0x24];
    /* 0x8C */ s32 f8C;
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[0x3C];
    /* 0xD0 */ s32 fD0;
    /* 0xD4 */ u8 padD4[8];
    /* 0xDC */ f32 fDC;
} Obj;
void sendAudioCommand(s32, s32);
void playSpatialSound(s32, s32, Obj *);
s32 tickActorTimerExpired(Obj *);
f32 absF32(f32);
s32 isPlayerVulnerable(Obj *, s32, s32, s32);
s32 animStepKeys(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
void playPlayerHitEffects(Obj *);
s32 updateDistanceCull(void);
extern f32 D_80008840;
extern f32 D_8000885C;
extern f32 D_80008860;
extern f64 D_80008880;
extern f64 D_80008888;
extern f32 D_80008890;
extern f64 D_80008898;
extern f64 D_800088A0;
extern f32 D_800088A8;
extern f32 D_800088AC;
extern f32 D_800088B0;
extern s32 D_800B4CF0[];
extern char gPlayerActor[];
extern s32 D_80140200[];

/* Enemy AI: idles until the player is close, then chases, swipes at the player, and backs off. */ void func_8005F4E0(Obj *enemy) {
    f32 dxToPlayer;
    f32 dyToPlayer;
    f32 heightRange;
    s32 animDone;

    if (updateDistanceCull() != 0) {
        return;
    }
    dxToPlayer = (*(Obj **)gPlayerActor)->x - enemy->x;
    dyToPlayer = ((*(Obj **)gPlayerActor)->y + D_80008840) - enemy->y;
    animDone = animStepKeys(enemy);
    switch (enemy->f90) {
    case 0:
        enemy->f10 = 0x8000;
        enemy->f90 = 1;
        enemy->f8C = 0;
        break;
    case 1:
        if (enemy->f8C != 0) {
            break;
        }
        actorSetAnimIfChanged(enemy, 0x74, 0x100);
        if (animDone != 0) {
            playSpatialSound(0x4A, 0x3E8, enemy);
        }
        if (tickActorTimerExpired(enemy) == 0) {
            break;
        }
        if (absF32(dyToPlayer) < 400.0f && isPlayerVulnerable(enemy, 1, 0, 0) != 0) {
            if (absF32(dxToPlayer) < 400.0f) {
                enemy->f90 = 2;
                enemy->f8C = 0;
            }
            if (absF32(dxToPlayer) < D_80008860 && D_80140200[0] > D_800B4CF0[0]) {
                enemy->f90 = 2;
                enemy->f8C = 0;
            }
        }
        break;
    case 2:
        switch (enemy->f8C) {
        case 0:
            if ((*(Obj **)gPlayerActor)->fD0 == 0x16) {
                break;
            }
            if (dxToPlayer >= 0.0f) {
                actorSetAnimIfChanged(enemy, 0x75, 0x100);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                enemy->f8C = 1;
            } else {
                actorSetAnimIfChanged(enemy, 0x76, 0x100);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x16);
                enemy->f8C = 2;
            }
            break;
        case 1:
            if (D_80008880 <= enemy->fDC && enemy->fDC <= D_80008888 && absF32(dxToPlayer) < D_80008890) {
                enemy->f8C = 3;
                break;
            }
            if (animDone != 0) {
                actorSetAnimIfChanged(enemy, 0x74, 0x100);
                enemy->f90 = 1;
                enemy->f8C = 0;
                enemy->f64 = 0x23;
            }
            break;
        case 2:
            if (D_80008898 <= enemy->fDC && enemy->fDC <= D_800088A0 && absF32(dxToPlayer) < D_800088A8) {
                enemy->f8C = 3;
                break;
            }
            if (animDone != 0) {
                actorSetAnimIfChanged(enemy, 0x74, 0x100);
                enemy->f90 = 1;
                enemy->f8C = 0;
                enemy->f64 = 0x23;
            }
            break;
        case 3:
            enemy->f64 = 0x23;
            heightRange = D_800088AC;
            if (absF32(enemy->y - (*(Obj **)gPlayerActor)->y + heightRange) < heightRange || D_800088B0 < absF32(dxToPlayer)) {
                enemy->f90 = 1;
                enemy->f8C = 0;
                break;
            }
            playPlayerHitEffects(*(Obj **)gPlayerActor);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x2D);
            enemy->f8C = 4;
            break;
        case 4:
            if (animDone != 0) {
                actorSetAnimIfChanged(enemy, 0x74, 0x100);
                enemy->f90 = 1;
                enemy->f8C = 0;
            }
            break;
        }
        break;
    case 3:
        break;
    case 4:
        break;
    }
}

