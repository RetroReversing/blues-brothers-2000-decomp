#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 gameFlagOp(s32, s32);
s32 getImageAsset(s32);
void memsetBytes(void *, s32, s32);
void setTextColor(s32, s32, s32, s32);
void setTextPos(s32, s32);
void drawImage(s32, s32, s32, s32);
void drawImageTiles(s32, s32, s32, s32, s32, s32);
void beginFullscreenFade(s32);
void drawCenteredMessage(s32);
s16 fixedCos(u16);

typedef struct Pos {
    s32 x;
    s32 y;
    s32 id;
} Pos;

typedef struct Obj {
    char pad0[0x6C];
    s32 x6C;
    char pad70[0xBC - 0x70];
    s32 xBC;
} Obj;

typedef struct Cnt {
    char pad0[0x14];
    s32 x14;
} Cnt;

extern s32 gPickupMax;
extern u8 D_800A954B;
extern Pos kPickupStatSlots[];
extern Obj *gGameState;
extern Pos D_800B49AC[];
extern s32 gTextWaveTime;
extern s32 gComboWinOffAsset;
extern Cnt gStageClock;
extern s32 kPickupImageIds[];
extern s32 gComboWinOnAsset;
extern u8 gPickupCollected[];
extern s32 D_8013FF78[];
extern s32 D_8013FF98;
extern s32 D_8013FF9C;

/* Draws the status screen: the title, an icon for each collected item (the items' bits come from D_800A954B and gameFlagOp), a row of count pips, a 10-slot list lit by the stored flags, and a caption whose shade pulses with gTextWaveTime. */
void func_80032E40(Obj *screen) {
    u8 collected[8];
    s32 i;
    s32 pipOffset;
    s32 pulseShade;

    beginFullscreenFade(screen->x6C / 2);
    memsetBytes(collected, 0, 8);
    collected[1] = D_800A954B & 2;
    collected[2] = D_800A954B & 4;
    collected[4] = D_800A954B & 1;
    collected[6] = D_800A954B & 8;
    collected[0] = gameFlagOp(0x100, 0x24);
    collected[3] = gameFlagOp(0x100, 0x25);
    collected[5] = gameFlagOp(0x100, 0x26);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawImage(getImageAsset(D_8013FF98), 0x65, 0x22, 0);
    for (i = 0; i < 7; i++) {
        if (collected[i] == 0) {
            drawImage(getImageAsset(D_8013FF78[i]), D_800B49AC[i].x, D_800B49AC[i].y, 0);
        }
    }
    setTextColor(0xFF, 0xFF, 0xFF, screen->x6C);
    pipOffset = gPickupMax * 15 / 2;
    if (gStageClock.x14 == 0) {
        gStageClock.x14 = 2;
    }
    for (i = 0; i < gPickupMax; i++) {
        if (i < gStageClock.x14) {
            drawImage(getImageAsset(gComboWinOnAsset), 160 + i * 15 - pipOffset, 20, 0);
        } else {
            drawImage(getImageAsset(gComboWinOffAsset), 160 + i * 15 - pipOffset, 20, 0);
        }
    }
    drawImageTiles(getImageAsset(D_8013FF9C), 0x100, 0x2A, 0x30, 0x98, 0);
    for (i = 0; i < 10; i++) {
        if (gPickupCollected[(gGameState->xBC - 1) * 10 + i] != 0) {
            setTextColor(0xFF, 0xFF, 0, 0xFF);
        } else {
            setTextColor(0x70, 0x70, 0x70, 0xFF);
        }
        drawImage(getImageAsset(kPickupImageIds[kPickupStatSlots[i].id]), kPickupStatSlots[i].x, kPickupStatSlots[i].y + 0x37, 0);
    }
    pulseShade = 0xFF - (((fixedCos((gTextWaveTime * 400) & 0xFFF0) * 127) >> 15) + 0x80) / 2;
    setTextColor(pulseShade, pulseShade, pulseShade, 0xFF);
    setTextPos(0xA0, 0xC8);
    drawCenteredMessage(0x71);
}
