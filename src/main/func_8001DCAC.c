#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void resetTextColor();
void setTextColor();
void setTextPos();
void drawInt();
void drawText();
extern s32 D_80000D40;
typedef struct { s32 pad[3]; s32 unkC; } Rec10;
extern Rec10 gCameraModeStats[];

/* Draws the 64 camera mode counters as an 8x8 text grid, printing a dot for any counter that is still zero. */ void func_8001DCAC(void) {
    s32 i;
    s32 row;
    s32 col;

    resetTextColor(0);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    for (i = 0; i < 0x40; i++) {
        row = i / 16;
        col = i % 16;
        if (gCameraModeStats[i].unkC != 0) {
            setTextPos(col * 16 + 0x20, row * 13 + 0x64);
            drawInt(gCameraModeStats[i].unkC);
        } else {
            setTextPos(col * 16 + 0x20, row * 13 + 0x64);
            drawText(&D_80000D40);
        }
    }
}

