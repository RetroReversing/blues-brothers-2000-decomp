#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 f70;
    /* 0x74 */ s32 f74;
    /* 0x78 */ u8 pad78[0x10];
    /* 0x88 */ s32 f88;
    /* 0x8C */ u8 pad8C[0xC];
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
} Obj;
void freeHeapBlocksByTag(s32);
void sendAudioCommand(s32, s32);
void setScreenFade(s32, s32);
s32 menuMoveCursor(Obj *);
void updatePauseMenuInput();
void updateFadeOutTransition();
void updateOptionsMenu();
void drawAudioOptionsMenu();
extern s32 gPauseMenuActive;
extern s32 gMenuMaxItems;
extern s32 gPauseAllowed;
extern s32 menuItemCount;
extern s32 gAudioVolume;
extern s32 gTextWaveTime;
extern s32 gPadPressed;
extern s32 D_80140228;
extern s32 gPauseWaveTime;

/* Per-frame update for the audio options menu: moves the cursor, applies volume changes, A picks the highlighted entry and Start goes back. */ /* Per-frame update for the audio options menu: moves the cursor, applies volume changes, and handles the A/B buttons to pick or leave an entry. */ void func_8003DB40(Obj *menu) {
    s32 changed;

    changed = menuMoveCursor(menu);
    if (menu->f88 < 0) {
        menu->f88 = 0;
        changed = 0;
    }
    if (menu->f88 >= menuItemCount) {
        menu->f88 = menuItemCount - 1;
        changed = 0;
    }
    if (changed) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x90);
    }
    if (gPadPressed & 0x8000) {
        switch (menu->f88) {
        case 0:
            menu->f9C = updatePauseMenuInput;
            gPauseMenuActive = 0;
            gPauseAllowed = 1;
            D_80140228 = menu->f74;
            freeHeapBlocksByTag(0x12345678);
            sendAudioCommand(0, gAudioVolume * 327);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            gTextWaveTime = gPauseWaveTime;
            return;
        case 1:
            menu->f9C = updateOptionsMenu;
            menu->f98 = drawAudioOptionsMenu;
            menu->f88 = 0;
            gMenuMaxItems = 2;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA2);
            break;
        case 2:
            menu->f9C = updateFadeOutTransition;
            setScreenFade(1, 0);
            gPauseAllowed = 1;
            menu->f70 = 0;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9D);
            break;
        }
    }
    if (gPadPressed & 0x1000) {
        menu->f9C = updatePauseMenuInput;
        gPauseMenuActive = 0;
        gPauseAllowed = 1;
        D_80140228 = menu->f74;
        sendAudioCommand(0, gAudioVolume * 327);
        gTextWaveTime = gPauseWaveTime;
    }
}

