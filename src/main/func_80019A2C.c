#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj19A2C {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    u8 pad68[0x7C - 0x68];
    s32 unk7C;
    u8 pad80[0x84 - 0x80];
    s32 unk84;
    u8 pad88[0x8C - 0x88];
    s32 unk8C;
} Obj19A2C;

s32 tickActorTimerExpired(Obj19A2C *);
void sendAudioCommand(s32, s32);
void resetTextColor(s32);
void setTextColor(s32, s32, s32, s32);
s32 getImageAsset(s32);
void drawImage(s32, s32, s32, s32);
extern s32 gPauseMenuActive;
extern Obj19A2C *gGameState;
extern s32 gCamSpeedScale;
extern s32 D_800BCFF8;
extern s32 D_800BD000[];
extern s32 D_800BD050;
extern s32 D_800BD084;

/* Per-frame HUD update: fades in the counter, draws its two digits, and draws the row of icons with the lit count from the state. */ void func_80019A2C(Obj19A2C *hud) {
    s32 digits[2];
    s32 value;
    s32 iconX;

    iconX = 75;
    if (tickActorTimerExpired(hud) != 0) {
        hud->unk64 = 101;
        if (gPauseMenuActive == 0) {
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x75);
        }
    }
    resetTextColor(0);
    setTextColor(0xFF, 0xFF, 0xFF, hud->unk5C);
    hud->unk5C += gCamSpeedScale * 4;
    if (hud->unk5C >= 256) {
        hud->unk5C = 255;
    }
    value = gGameState->unk8C / 100;
    digits[0] = value % 10;
    digits[1] = (value / 10) % 10;
    drawImage(getImageAsset(D_800BD000[digits[1]]), 0xB2, 0x19, 0);
    drawImage(getImageAsset(D_800BD000[digits[0]]), 0xCE, 0x19, 0);
    if (gGameState->unk7C < 4) {
        drawImage(getImageAsset(D_800BD050), iconX - 52, 0xB4, 0);
        drawImage(getImageAsset(D_800BD050), iconX - 16, 0xB4, 0);
        drawImage(getImageAsset(D_800BD050), iconX + 20, 0xB4, 0);
        if (gGameState->unk84 > 0) {
            drawImage(getImageAsset(D_800BCFF8), iconX - 52, 0xB4, 0);
        }
        if (gGameState->unk84 >= 2) {
            drawImage(getImageAsset(D_800BCFF8), iconX - 16, 0xB4, 0);
        }
        if (gGameState->unk84 >= 3) {
            drawImage(getImageAsset(D_800BCFF8), iconX + 20, 0xB4, 0);
        }
        if (gGameState->unk84 >= 2) {
            drawImage(getImageAsset(D_800BD084), iconX - 52, 0xB4, 0);
        }
        if (gGameState->unk84 >= 3) {
            drawImage(getImageAsset(D_800BD084), iconX - 16, 0xB4, 0);
        }
        if (gGameState->unk84 >= 4) {
            drawImage(getImageAsset(D_800BD084), iconX + 20, 0xB4, 0);
        }
    }
}

