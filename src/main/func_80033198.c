#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O33198 {
    u8 pad0[0x78];
    s32 f78;
    u8 pad7C[0x98 - 0x7C];
    void (*f98)(void);
} O33198;
void clearPakFlag(s32);
void advanceTableEntry(O33198 *, s32);
void updateMenuScrollAlt(O33198 *, s32);
extern s32 gPadPressed;
void drawSlotSelectScreen(void);

/* Keeps the slot select screen as the draw callback and scrolls the menu; when a button is pressed it moves the table entry for the chosen option, then clears the choice. */ void func_80033198(O33198 *menu) {
    menu->f98 = drawSlotSelectScreen;
    updateMenuScrollAlt(menu, 3);
    if (gPadPressed & 0x9000) {
        switch (menu->f78) {
        case 0:
            advanceTableEntry(menu, -2);
            break;
        case 1:
            advanceTableEntry(menu, 1);
            break;
        case 2:
            clearPakFlag(0);
            advanceTableEntry(menu, 6);
            break;
        }
        menu->f78 = 0;
    }
}

