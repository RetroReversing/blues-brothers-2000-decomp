#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
void resetTextColor(s32);
void gfxSetPrimColor(s32, s32, s32, s32);
void setTextColor(s32, s32, s32, s32);
void setTextPos(s32, s32);
void setTextLine(s32, s32);
void setTextPen(s32, s32);
void drawWrappedCenteredText(void *);
void beginFullscreenFade(s32);
void drawCenteredMessage(s32);
void drawMessage(s32);
extern char D_800AA134[];
extern s32 gTextWaveTime;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Draws the record list screen: a pulsing heading, three fixed labels, then up to four record rows with the selected row highlighted. */ /* Draws the record list screen: title, a waving bottom message, and up to four rows of entries, with the selected row highlighted. */ void func_8003D1B4(void *menu) {
    char *record;
    char *entries;
    char *q;
    s32 highlight;
    s32 waveShade;
    s32 rowCount;
    s32 row;
    s32 y;

    record = D_800AA134 + (F(menu, s32, 0x90) << 5);
    entries = F(record, char *, 0x1C);
    beginFullscreenFade(F(menu, s32, 0x70) / 2);
    resetTextColor(0);
    setTextColor(0xCE, 0x10, 0x25, F(menu, s32, 0x70));
    setTextPos(0xA0, 0x14);
    drawCenteredMessage(0x9A);
    waveShade = 0xFF - (((fixedCos((gTextWaveTime * 400) & 0xFFF0) * 127) >> 15) + 0x80) / 2;
    gfxSetPrimColor(waveShade, waveShade, waveShade, F(menu, s32, 0x70));
    setTextPos(0x28, 0xA5);
    drawMessage(0x9D);
    setTextPos(0x28, 0xB9);
    drawMessage(0x9E);
    setTextPos(0x28, 0xCD);
    drawMessage(0x9B);
    setTextColor(0xFF, 0xFF, 0xFF, F(menu, s32, 0x70));
    setTextLine(0xA0, 0x42);
    rowCount = 4;
    if (F(menu, s32, 0x8C) == 0) {
        rowCount = F(record, s32, 0x18);
    }
    for (row = 0; row < rowCount; row++) {
        setTextPen(0xA0, row + 2);
        highlight = 0;
        if (row == F(menu, s32, 0x88)) {
            highlight = 0xFF;
        }
        setTextColor(highlight, 0xFF, highlight, F(menu, s32, 0x70));
        if (F(menu, s32, 0x8C) == 0) {
            drawWrappedCenteredText(entries + row * 0x3C + 4);
            if (F(entries + row * 0x3C, s32, 0x1C) == -1) {
                setTextLine(0x28, row * 10 + 0x50);
                drawMessage(0x17);
            }
        } else {
            drawWrappedCenteredText(D_800AA134 + row * 0x20);
        }
    }
}

