#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Rec60 {
    s32 f0;
    s32 f4;
    u8 pad8[0x3C - 0x8];
} Rec60;

typedef struct Lvl {
    u8 pad0[0x1C];
    Rec60 *recs;
} Lvl;

typedef struct GameSt {
    u8 pad0[0x1C];
    s32 f1C;
    s32 f20;
} GameSt;

typedef struct ObjX {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
} ObjX;

void setTextPen(s32, s32);
void drawText(char *);
s32 heapUsedBytes(void);
void drawInt(s32);
s32 countHeapBlocks(void);
s32 countLiveObjects(s32);
void drawFloat(f32);
void setTextPos(s32, s32);
void drawWrappedCenteredText(s32 *);
extern Lvl D_800AA134[];
extern GameSt gStageClock;
extern ObjX *gPlayerActor;
extern s32 gFps;
extern u8 D_801858A0[];
extern char D_80000AA4[];
extern char D_80000AAC[];
extern char D_80000AB0[];
extern char D_80000AB8[];
extern char D_80000AE4[];
extern char D_80000AE8[];
extern char D_80000AF0[];
extern char D_80000AF4[];
extern char D_80000AF8[];
extern char D_80000AFC[];

/* Draws the debug stats overlay: free memory, FPS, code size, object count, camera position and heading. */ void func_80019438(void) {
    char buf[64];
    Rec60 *rec;

    rec = D_800AA134[gStageClock.f20].recs;
    rec += gStageClock.f1C;
    setTextPen(20, 0);
    drawText(D_80000AA4);
    drawInt((heapUsedBytes() + 0x200) / 1024);
    drawText(D_80000AE4);
    drawInt(countHeapBlocks());
    setTextPen(20, 1);
    drawText(D_80000AB0);
    drawInt(gFps);
    setTextPen(20, 2);
    drawText(D_80000AB8);
    drawInt(((u32)D_801858A0 - 0x80000000) >> 10);
    drawText(D_80000AAC);
    setTextPen(20, 3);
    drawText(D_80000AE8);
    drawInt(countLiveObjects(0));
    setTextPen(20, 11);
    drawText(D_80000AF0);
    drawFloat(gPlayerActor->x);
    setTextPen(20, 12);
    drawText(D_80000AF4);
    drawFloat(gPlayerActor->y);
    setTextPen(20, 13);
    drawText(D_80000AF8);
    drawFloat(gPlayerActor->z);
    setTextPen(20, 14);
    drawText(D_80000AFC);
    drawInt(gPlayerActor->f10);
    setTextPos(160, 210);
    drawWrappedCenteredText(&rec->f4);
}

