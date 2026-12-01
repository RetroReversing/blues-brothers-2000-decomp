#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 heapUsedBytes();                                /* extern */
M2C_UNK setTextPos(M2C_UNK, s32);                /* extern */
M2C_UNK setTextPen(s32, M2C_UNK);                /* extern */
M2C_UNK drawInt(s32);                         /* extern */
M2C_UNK drawFloat(f32);                         /* extern */
M2C_UNK drawWrappedCenteredText(s32);                         /* extern */
M2C_UNK drawText(M2C_UNK *);                   /* extern */
f32 approachF32(f32, f32, f32);                   /* extern */
extern M2C_UNK D_80000AA4;
extern M2C_UNK D_80000AAC;
extern M2C_UNK D_80000AB0;
extern M2C_UNK D_80000AB8;
extern M2C_UNK D_80000AC0;
extern M2C_UNK D_80000AC8;
extern M2C_UNK D_80000AD0;
extern M2C_UNK D_80000AD8;
typedef struct { u8 pad[0x1C]; s32 x1C; } Rec20;
extern Rec20 D_800AA134[];
extern s32 gPauseMenuActive;
extern f32 gFrameDeltaSec;
extern s32 gCamSpeedScale;
extern void *gPlayerActor;
extern s32 D_800BD0FC;
extern s32 gCourtIndex;
extern f32 D_8014022C;
extern s32 gFps;
extern u8 D_801858A0[];

/* Debug overlay: slides the panel in or out, then draws labelled stats (frame time, code and object counts, floor and camera target values) in a column. */ void func_80019218(void *arg0) {
    char buf[64];
    f32 x;
    f32 a;
    s32 textBase;
    s32 xInt;
    s32 labelRow;
    s32 slideSpeed;

    x = M2C_FIELD(arg0, f32 *, 4);
    textBase = D_800AA134[gCourtIndex].x1C;
    xInt = x;
    if (gPauseMenuActive != 0) {
        slideSpeed = gCamSpeedScale * 4;
        a = -160.0f;
    } else {
        a = 0.0f;
        slideSpeed = gCamSpeedScale * 4;
    }
    do { M2C_FIELD(arg0, f32 *, 4) = approachF32(a, x, slideSpeed); } while (0);
    labelRow = xInt + 20;
    textBase += D_800BD0FC * 60;
    setTextPen(labelRow, 0);
    drawText(&D_80000AA4);
    drawInt((heapUsedBytes() + 0x200) / 1024);
    drawText(&D_80000AAC);
    setTextPen(labelRow, 1);
    drawText(&D_80000AB0);
    drawInt(gFps);
    setTextPen(labelRow, 2);
    drawText(&D_80000AB8);
    drawInt(((u32) D_801858A0 - 0x80000000) >> 10);
    drawText(&D_80000AAC);
    setTextPen(labelRow, 5);
    drawText(&D_80000AC0);
    drawInt(M2C_FIELD(gPlayerActor, s32 *, 0x90));
    setTextPen(labelRow, 6);
    drawText(&D_80000AC8);
    drawFloat(M2C_FIELD(gPlayerActor, f32 *, 0x50));
    setTextPen(labelRow, 7);
    drawText(&D_80000AD0);
    drawFloat(gFrameDeltaSec);
    setTextPen(labelRow, 8);
    drawText(&D_80000AD8);
    drawFloat(D_8014022C);
    setTextPos(0xA0, 0xD2 - xInt);
    drawWrappedCenteredText(textBase + 4);
}

