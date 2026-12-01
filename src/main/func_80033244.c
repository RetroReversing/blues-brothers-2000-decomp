#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O33198 {
    u8 pad0[0x78];
    s32 f78;
    u8 pad7C[0x98 - 0x7C];
    void (*f98)(void);
} O33198;
void clearPakFlag(s32);
s32 checkPakSlot(s32);
void advanceTableEntry(O33198 *, s32);
void updateMenuScrollAlt(O33198 *, s32);
extern s32 gPadPressed;
void drawPakChoiceMenu(void);

/* Controller Pak choice menu update: keeps drawPakChoiceMenu as the draw callback and, when Start or A is pressed, moves to the next screen based on the highlighted entry (0 backs up, 1 goes forward 1 or 2 depending on the pak check, 2 clears the pak state and goes forward 5). */ void func_80033244(O33198 *menu) {
    menu->f98 = drawPakChoiceMenu;
    updateMenuScrollAlt(menu, 3);
    if (gPadPressed & 0x9000) {
        switch (menu->f78) {
        case 0:
            advanceTableEntry(menu, -3);
            break;
        case 1:
            if (checkPakSlot(0)) {
                advanceTableEntry(menu, 2);
            } else {
                advanceTableEntry(menu, 1);
            }
            break;
        case 2:
            clearPakFlag(0);
            advanceTableEntry(menu, 5);
            break;
        }
        menu->f78 = 0;
    }
}

