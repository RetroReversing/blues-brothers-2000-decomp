#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Entry {
    s32 buttonMask;
    s32 bit;
    s32 stickX;
    s32 stickY;
} Entry;

extern Entry menuInputMap[8];
extern s32 padButtons;
extern s32 gStickX;
extern s32 gStickY;

/* Returns the bits of wantedBits whose menu input is active: a mapped button is held, or the stick is pushed past its threshold in that direction. */
s32 func_8006DAE8(s32 wantedBits) {
    s32 i;
    s32 pressed = 0;

    for (i = 0; i < 8; i++) {
        if (wantedBits & menuInputMap[i].bit) {
            if (padButtons & menuInputMap[i].buttonMask) {
                pressed |= menuInputMap[i].bit;
            }
            if (menuInputMap[i].stickX > 0 && menuInputMap[i].stickX < gStickX) {
                pressed |= menuInputMap[i].bit;
            }
            if (menuInputMap[i].stickX < 0 && gStickX < menuInputMap[i].stickX) {
                pressed |= menuInputMap[i].bit;
            }
            if (menuInputMap[i].stickY > 0 && menuInputMap[i].stickY < gStickY) {
                pressed |= menuInputMap[i].bit;
            }
            if (menuInputMap[i].stickY < 0 && gStickY < menuInputMap[i].stickY) {
                pressed |= menuInputMap[i].bit;
            }
        }
    }
    return pressed;
}
