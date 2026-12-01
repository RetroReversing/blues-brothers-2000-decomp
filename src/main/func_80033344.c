#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void updateMenuScrollAlt(void *, s32);
void clearPakFlag(s32);
void advanceTableEntry(void *, s32);
void drawMenuPage(void);
extern s32 gPadPressed;

/* Menu update state: installs the next state at +0x98, scrolls the menu, and on a pad press acts on the pending selection at +0x78 (case 0 scrolls up 5, case 1 closes and scrolls down 3), then clears the selection. */ void func_80033344(void *menu) {
    *(void **)((s8 *)menu + 0x98) = drawMenuPage;
    updateMenuScrollAlt(menu, 2);
    if (gPadPressed & 0x9000) {
        switch (*(s32 *)((s8 *)menu + 0x78)) {
        case 0:
            advanceTableEntry(menu, -5);
            break;
        case 1:
            clearPakFlag(0);
            advanceTableEntry(menu, 3);
            break;
        }
        *(s32 *)((s8 *)menu + 0x78) = 0;
    }
}

