#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    char pad14[0x6C - 0x14];
    s32 x6C;
} Obj;

typedef struct Level {
    char pad0[0x1C];
    u8 *x1C;
} Level;

s32 countLiveObjects(s32);
s32 heapUsedBytes(void);
s32 wrapAngle16(s32);
s32 approachS32(s32, s32, s32);
void setTextColor(s32, s32, s32, s32);
void setTextPos(s32, s32);
void setTextLine(s32, s32);
void setTextPen(s32, s32);
void drawInt(s32);
void drawFloat(f32);
void drawWrappedCenteredText(u8 *);
void drawText(char *);
int sprintf(char *, const char *, ...);

extern char D_80000AE8[];
extern char D_80000B04[];
extern char D_80000B0C[];
extern char D_80000B14[];
extern char D_80000B18[];
extern char D_80000B1C[];
extern char D_80000B20[];
extern char D_80000B24[];
extern char D_80000B28[];
extern char D_80000B38[];
extern Level D_800AA134[];
extern s32 gPauseMenuActive;
extern s32 gObjPoolUsed;
extern s32 D_800B83B4;
extern s32 gTextWaveTime;
extern s32 gCamSpeedScale;
extern s32 D_800BD058;
extern Obj *gPlayerActor;
extern s32 D_800BD0FC;
extern s32 gCourtIndex;
extern s32 D_800BD114;
extern s32 padButtons;
extern s32 gStickX;
extern s32 gStickY;
extern s32 gAnimStepCount;
extern Obj *gFrameTimeStamp;
extern s32 gFrameGameMs;
extern s32 gFps;

/* Debug stats overlay: frame time, memory, object counts, camera position and the
   elapsed time. It fades out while the pad is moving the view and fades back in when idle. */
void func_80019620(Obj *overlay) {
    char text[0x40];
    u8 *entry;
    s32 activity;
    s32 a;
    s32 seconds;
    s32 minutes;
    s32 stickX;
    s32 stickY;

    entry = D_800AA134[gCourtIndex].x1C;
    if (gPauseMenuActive != 0) {
        return;
    }
    if (gFrameTimeStamp->x0 == 0x145) {
        return;
    }
    stickX = gStickX;
    stickY = gStickY;
    if (stickX < 0) {
        stickX = -stickX;
    }
    activity = stickX < 11;
    stickY = abs(stickY);
    activity ^= 1;
    if (stickY > 10) {
        activity++;
    }
    if (padButtons != 0) {
        activity++;
    }
    if (activity == 0) {
        overlay->x6C = approachS32(0xFF, overlay->x6C, gCamSpeedScale * 8);
    } else {
        if (overlay->x6C == 0) {
            return;
        }
        overlay->x6C = approachS32(0, overlay->x6C, gCamSpeedScale * 8);
    }
    setTextColor(0xFF, 0xFF, 0xFF, overlay->x6C);
    entry += D_800BD0FC * 0x3C;
    setTextPen(0xD7, 4);
    drawText(D_80000B04);
    drawInt(gFps);
    setTextPen(0xD7, 5);
    drawText(D_80000B0C);
    drawInt((heapUsedBytes() + 0x200) / 1024);
    setTextLine(0xFA, 0x64);
    drawText(D_80000B14);
    setTextLine(0x10E, 0x64);
    drawInt(D_800BD114);
    D_800BD114 = 0;
    setTextLine(0xFA, 0x6E);
    drawText(D_80000B18);
    setTextLine(0x10E, 0x6E);
    drawInt(D_800BD058);
    D_800BD058 = 0;
    setTextLine(0xFA, 0x78);
    drawText(D_80000B1C);
    setTextLine(0x10E, 0x78);
    drawInt(gFrameGameMs);
    setTextLine(0xFA, 0x82);
    drawText(D_80000B20);
    setTextLine(0x10E, 0x82);
    drawInt(gAnimStepCount);
    gAnimStepCount = 0;
    setTextLine(0xF0, 0x8C);
    drawText(D_80000B24);
    setTextLine(0x10E, 0x8C);
    drawInt(D_800B83B4);
    D_800B83B4 = 0;
    if (gPlayerActor != NULL) {
        setTextLine(0x28, 0x64);
        drawFloat(gPlayerActor->x4);
        setTextLine(0x28, 0x6E);
        drawFloat(gPlayerActor->x8);
        setTextLine(0x28, 0x78);
        drawFloat(gPlayerActor->xC);
        setTextLine(0x28, 0x8C);
        drawInt(wrapAngle16(gPlayerActor->x10));
    }
    setTextPos(0x1E, 0xC8);
    seconds = gTextWaveTime / 100;
    minutes = seconds / 60;
    sprintf(text, D_80000B28, minutes / 60, minutes % 60, seconds % 60);
    drawText(text);
    setTextPos(0xA0, 0xD2);
    drawWrappedCenteredText(entry + 4);
    setTextColor(0x60, 0xFF, 0xFF, 0xFF);
    setTextPos(0x1E, 0x3C);
    drawText(D_80000AE8);
    drawInt(countLiveObjects(0));
    drawText(D_80000B38);
    drawInt(gObjPoolUsed);
}

