#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4[4];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Game;

typedef struct { u8 level, tex, color, flag; } Rec;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x90 - 0x8];
    s32 unk90;
} Hud;

s32 gameFlagOp(s32, s32);
s32 findActorByKey(s32, s32);
s32 getImageAsset(s32);
void resetTextColor(s32);
void setTextColor(s32, s32, s32, s32);
void setTextLine(s32, s32);
void drawImage(s32, s32, s32, s32);
void drawWrappedCenteredText(char *);
void sendAudioCommand(s32, s32);
s32 approachS32(s32, s32, s32);
void copySpawnPosToActor(void *);
void drawImageIfValid(s32, s32, s32, s32);
extern char D_80000AA0[];
extern s32 gPickupMax;
extern s32 D_800A9544;
extern u8 D_800A9554[];
extern Rec gPickupSpriteTable[];
extern s32 gPauseMenuActive;
extern s32 gWipeHeight;
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern s32 D_800BD028[];
extern void *gPlayerActor;
extern s32 gComboWinOffAsset;
extern Game gStageClock;
extern s32 D_800BD118;
extern s32 D_800BD160;
extern s32 gComboWinOnAsset;
extern s32 gAltActorStateFlag;
extern s32 D_800BD240[];
extern s32 D_800BD26C;
extern s32 gCameraResetTimer;

/* Draws the HUD each frame: counters, collected item icons and remaining lives. */ void func_80018BF4(Hud *hud)
{
    u8 unused[0x28];
    s32 d[3];
    s32 scrollX;
    s32 itemX;
    s32 xx;
    s32 bigNum;
    s32 i;
    Rec *p;
    s32 hasBonus;
    s32 hudX;
    s32 *digitImages;

    scrollX = hud->unk4;
    setTextColor(255, 255, 255, 255);
    hasBonus = findActorByKey(0x801, 0);
    if (gPauseMenuActive != 0 || gWipeHeight != 0 || hasBonus != 0) {
        hud->unk90 = approachS32(0, hud->unk90, gCamSpeedScale * 16);
    } else {
        hud->unk90 = approachS32(255, hud->unk90, gCamSpeedScale * 8);
    }
    if (hud->unk90 >= 256) {
        hud->unk90 = 255;
    }
    if (hud->unk90 != 0) {
        hud->unk4 = 0.0f;
        resetTextColor(0);
        setTextColor(255, 255, 255, hud->unk90);
        if (D_800A9544 != 0) {
            setTextLine(40, 200);
            drawWrappedCenteredText(D_80000AA0);
            D_800BD26C += gFrameScale;
        } else {
            D_800BD26C = 0;
        }
        if (D_800BD26C > 2000) {
            copySpawnPosToActor(gPlayerActor);
        }
        if (gStageClock.unk0 < 0) {
            gStageClock.unk0 = 0;
        }
        if (gStageClock.unk0 >= 10) {
            gStageClock.unk0 = 9;
        }
        if (gStageClock.unk4[gStageClock.unk20] >= 1000) {
            gStageClock.unk4[gStageClock.unk20] = 999;
        }
        hudX = -scrollX;
        drawImage(getImageAsset(D_800BD160), hudX + 215, 180, 0);
        digitImages = D_800BD240;
        drawImage(getImageAsset(digitImages[gStageClock.unk0]), hudX + 234, 200, 0);
        d[0] = gStageClock.unk4[gStageClock.unk20];
        d[1] = d[0] / 10;
        d[2] = d[0] / 100;
        d[0] -= d[1] * 10;
        d[1] -= d[2] * 10;
        d[2] %= 10;
        if (d[2] == 0) {
            drawImageIfValid(digitImages[d[1]], hudX + 255, 200, 0);
            drawImageIfValid(digitImages[d[0]], hudX + 263, 200, 0);
        } else {
            drawImageIfValid(digitImages[d[2]], hudX + 255, 200, 0);
            drawImageIfValid(digitImages[d[1]], hudX + 263, 200, 0);
            drawImageIfValid(digitImages[d[0]], hudX + 271, 200, 0);
        }
        bigNum = gAltActorStateFlag;
        bigNum /= 100;
        if (bigNum >= 100) {
            bigNum = 99;
        }
        if (bigNum != 0) {
            drawImage(getImageAsset(D_800BD240[bigNum / 10]), hudX + 255, 185, 0);
            drawImage(getImageAsset(D_800BD240[bigNum % 10]), hudX + 263, 185, 0);
        }
        if (gCameraResetTimer != 0) {
            if (gCameraResetTimer == 8) {
                sendAudioCommand(12, 128);
                sendAudioCommand(8, 66);
            }
            drawImage(getImageAsset(D_800BD118), 270, 180, 0);
            gCameraResetTimer -= gCamSpeedScale;
            if (gCameraResetTimer < 0) {
                gCameraResetTimer = 0;
            }
        }
        setTextColor(255, 255, 255, hud->unk90);
        itemX = 260;
        for (i = 0; ; i++) {
            u8 f = gPickupSpriteTable[i].flag;
            u8 *c;
            s32 cr, cg, cb;

            if (f == 0) {
                break;
            }
            if (gPickupSpriteTable[i].level != gStageClock.unk20) {
                continue;
            }
            c = &D_800A9554[gPickupSpriteTable[i].color * 3];
            cr = c[0];
            cg = c[1];
            cb = c[2];
            if (gameFlagOp(256, f) != 0) {
                setTextColor(cr, cg, cb, hud->unk90);
            } else {
                setTextColor(cr, cg, cb, hud->unk90 / 4);
            }
            drawImage(getImageAsset(D_800BD028[gPickupSpriteTable[i].tex]), itemX, 30, 0);
            itemX -= 18;
        }
        setTextColor(255, 255, 255, hud->unk90);
        if (gStageClock.unk14 > gPickupMax) {
            gStageClock.unk14 = gPickupMax;
        }
        for (i = 0; i < gPickupMax; i++) {
            if (i < gStageClock.unk14) {
                drawImage(getImageAsset(gComboWinOnAsset), scrollX + (i * 15 + 30), 35, 0);
            } else {
                drawImage(getImageAsset(gComboWinOffAsset), scrollX + (i * 15 + 30), 35, 0);
            }
        }
    }
}

