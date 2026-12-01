#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x70];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x7C - 0x78];
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x88 - 0x84];
    s32 unk88;
    u8 pad8C[0x94 - 0x8C];
    s32 unk94;
    void *unk98;
    void *unk9C;
} Obj;

void freeHeapBlocksByTag(s32);
void sendAudioCommand(s32, s32);
void setScreenFade(s32, s32);
s32 menuMoveCursor(void);
extern s32 gPauseMenuActive;
extern s32 gMenuMaxItems;
extern s32 gPauseAllowed;
extern s32 menuItemCount;
extern s32 D_800B81D4;
extern s32 gAudioVolume;
extern s32 gTextWaveTime;
extern s32 gPadPressed;
extern s32 gStickX;
extern s32 D_80140228;
extern s32 gPauseWaveTime;
extern u8 func_80023078[];
void updatePauseMenuInput(void);
void updateFadeOutTransition(void);
void updateExitConfirmMenu(void);
void updateOptionsMenu(void);
void drawAudioOptionsMenu(void);
void updatePakMenu(void);
void drawMenuTitleFade(void);

/* Main menu input: moves the cursor with up/down, clamps it to the item count, and
   on A runs the selected item (start, options, and so on) by setting the next state
   and its draw/update callbacks. Left/right and Start also adjust the menu value. */
/* Main menu input: moves the cursor up and down, clamps it to the item count, and on A runs the selected item by setting the next state and its update/draw callbacks. Left/right change the value at unk7C; Start resets to the default state. */ void func_8003D854(Obj *menu) {
    s32 selectionMoved;

    selectionMoved = menuMoveCursor();
    if (menu->unk88 < 0) {
        menu->unk88 = 0;
        selectionMoved = 0;
    }
    if (menu->unk88 >= menuItemCount) {
        menu->unk88 = menuItemCount - 1;
        selectionMoved = 0;
    }
    if (selectionMoved != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x90);
    }
    if (gPadPressed & 0x8000) {
        switch (menu->unk88) {
        case 0:
            menu->unk9C = updatePauseMenuInput;
            gPauseMenuActive = 0;
            gPauseAllowed = 1;
            D_80140228 = menu->unk74;
            freeHeapBlocksByTag(0x12345678);
            sendAudioCommand(0, gAudioVolume * 0x147);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            gTextWaveTime = gPauseWaveTime;
            return;
        case 1:
            menu->unk94 = 1;
            menu->unk98 = updatePakMenu;
            menu->unk80 = 0;
            menu->unk9C = func_80023078 + 8;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            break;
        case 2:
            menu->unk9C = updateOptionsMenu;
            menu->unk98 = drawAudioOptionsMenu;
            menu->unk88 = 0;
            gMenuMaxItems = 2;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA2);
            break;
        case 3:
            menu->unk9C = updateFadeOutTransition;
            setScreenFade(1, 0);
            gPauseAllowed = 1;
            menu->unk70 = 2;
            D_800B81D4 = 1;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9D);
            break;
        case 4:
            menu->unk98 = drawMenuTitleFade;
            menu->unk9C = updateExitConfirmMenu;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            break;
        }
    }
    if ((gPadPressed & 0x200) || (gStickX < -30)) {
        menu->unk7C--;
    }
    if ((gPadPressed & 0x100) || (gStickX >= 31)) {
        menu->unk7C++;
    }
    if (gPadPressed & 0x1000) {
        menu->unk9C = updatePauseMenuInput;
        gPauseMenuActive = 0;
        gPauseAllowed = 1;
        D_80140228 = menu->unk74;
        sendAudioCommand(0, gAudioVolume * 0x147);
        gTextWaveTime = gPauseWaveTime;
    }
}
