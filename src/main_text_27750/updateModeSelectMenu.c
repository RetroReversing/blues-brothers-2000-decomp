#include "common.h"

typedef struct O33604 {
    u8 pad0[0x78];
    s32 f78;
    u8 pad7C[0x98 - 0x7C];
    void (*f98)(void);
} O33604;
void advanceTableEntry(O33604 *, s32);
void updateMenuScrollAlt(O33604 *, s32);
extern s32 gPadPressed;
void drawModeSelectScreen(void);

/* Per-frame mode select update: keeps the mode select draw callback, scrolls the list, and when A or Start is pressed applies the highlighted entry's jump and clears the selection. */
void updateModeSelectMenu(O33604 *menu) {
    menu->f98 = drawModeSelectScreen;
    updateMenuScrollAlt(menu, 3);
    if (gPadPressed & 0x9000) {
        switch (menu->f78) {
        case 0:
            advanceTableEntry(menu, -6);
            break;
        case 1:
            advanceTableEntry(menu, 1);
            break;
        case 2:
            advanceTableEntry(menu, 2);
            break;
        }
        menu->f78 = 0;
    }
}
