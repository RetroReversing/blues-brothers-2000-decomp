#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 text;
} MenuItem;
typedef struct {
    u8 pad0[0x20];
    s32 page;
} MenuState;
s32 getImageAsset(s32);
void setTextColor(s32, s32, s32, s32);
void drawImage(s32, s32, s32, s32);
void drawImageTiles(s32, s32, s32, s32, s32, s32);
extern MenuItem kPickupStatSlots[];
extern s32 gPauseMenuActive;
extern MenuState gStageClock;
extern s32 kPickupImageIds[];
extern u8 gPickupCollected[];

/* Draws the pickup stats grid for the current page of the pause menu: a frame image, then ten pickup icons that are yellow when collected and grey when not. */ void func_8001B7C4(s32 *screen) {
    s32 slot;
    MenuItem *item;

    if (gPauseMenuActive == 0 || screen[0] == 0x8000) {
        setTextColor(0xFF, 0xFF, 0xFF, screen[0x17]);
        drawImageTiles(getImageAsset(screen[0x18]), 0x100, 0x2A, 0x30, screen[0x1F] + 0x61, 0);
        for (slot = 0; slot < 10; slot++) {
            if (gPickupCollected[gStageClock.page * 10 + slot] != 0) {
                setTextColor(0xFF, 0xFF, 0, screen[0x17]);
            } else {
                setTextColor(0x70, 0x70, 0x70, screen[0x17]);
            }
            drawImage(getImageAsset(kPickupImageIds[kPickupStatSlots[slot].text]), kPickupStatSlots[slot].x, kPickupStatSlots[slot].y + screen[0x1F], 0);
        }
    }
}

