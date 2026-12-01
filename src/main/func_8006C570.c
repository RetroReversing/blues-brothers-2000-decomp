#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x70 - 0x68];
    s32 unk70;
    u8 pad74[0x80 - 0x74];
    s32 state;
    u8 pad84[0x88 - 0x84];
    s32 unk88;
    u8 pad8C[0x98 - 0x8C];
    void *unk98;
    void *unk9C;
} Menu;

void updateCameraModeState(void);
void func_80023078(void);
s32 initControllerPaks(void);
s32 refreshControllerPak(s32);
s32 initControllerPak(s32);
void clearPakFlag(s32);
s32 checkPakSlot(s32);
void lockPakAccess(void);
void unlockPakAccess(void);
void checkPakSaveStatus(void);
s32 initMemPak(s32);
void setTextColorRgb(s32, s32, s32);
void setTextPos(s32, s32);
void setTextLine(s32, s32);
void sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(Menu *);
void appendFadeGfx(void);
void setScreenFadeOpaque(void);
void beginFullscreenFade(s32);
void saveCurrentSlot(void);
void drawCenteredMessage(s32);
void updateMainMenu(void);
void drawMenuScreen(void);
extern s32 D_800A9550;
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern s32 gPakFilesUsed;
extern s32 gPakFreeBlocks;
extern s32 D_800AE1A4;
extern s32 gSaveFileMissing;
extern s32 D_800B81C4;
extern u32 gPadPressed;

/* Controller Pak save menu state machine: draws the pak message for the current state, handles pad input, and moves between pak init, save, and error screens. */ void func_8006C570(Menu *menu) {
    s32 result;

    if (D_800A9550 == 0) {
        beginFullscreenFade(menu->unk70 / 2);
    } else {
        appendFadeGfx();
    }
    switch (menu->state) {
    case 0:
        D_800B81C4 = 0;
        gPakInitWarning = 0;
        refreshControllerPak(0);
        gPakInitError = 0;
        switch (initControllerPaks()) {
        case 0:
            menu->state = 1;
            break;
        case 1:
            menu->state = 4;
            break;
        case 2:
            menu->state = 3;
            break;
        default:
            menu->state = 4;
            break;
        }
        break;
    case 1:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x8D);
        drawCenteredMessage(0x77);
        drawCenteredMessage(0x78);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x8E);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x60);
        if (gPadPressed & 0x8000) {
            gPakInitWarning = 0;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 4;
        }
        if (gPadPressed & 0x4000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 5;
        }
        break;
    case 2:
        if (gPakInitWarning == 0) {
            saveCurrentSlot();
            lockPakAccess();
            initMemPak(1);
            unlockPakAccess();
            checkPakSaveStatus();
            if (D_800AE1A4 == 0 && gSaveFileMissing == 0 && gPakInitWarning == 0) {
                menu->state = 0xE;
                menu->unk64 = 0xFA;
                break;
            }
        }
        menu->state = 7;
        break;
    case 14:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextPos(0xA0, 0x6F);
        drawCenteredMessage(0x13);
        if (tickActorTimerExpired(menu) != 0 || (gPadPressed & 0xD000)) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 5;
        }
        break;
    case 3:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x8D);
        drawCenteredMessage(0x7B);
        drawCenteredMessage(0x7C);
        drawCenteredMessage(0x78);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x8E);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x60);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 4;
        }
        if (gPadPressed & 0x4000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 0xD;
        }
        break;
    case 4:
        if (initControllerPak(0) != 0) {
            gPakInitWarning = 0;
            menu->state = 3;
        } else if (refreshControllerPak(0) == 0) {
            gPakInitWarning = 0;
            menu->state = 1;
        } else if (gPakInitWarning != 0) {
            if (D_800B81C4 != 0) {
                menu->state = 9;
            } else {
                menu->state = 7;
            }
        } else if (gPakInitError == 0) {
            lockPakAccess();
            initMemPak(1);
            unlockPakAccess();
        } else {
            checkPakSaveStatus();
            lockPakAccess();
            result = initMemPak(D_800AE1A4 | gSaveFileMissing | gPakInitWarning);
            unlockPakAccess();
            if (gSaveFileMissing != 0) {
                if (gPakFreeBlocks / 256 < 3 || gPakFilesUsed == 16) {
                    menu->state = 0xC;
                } else {
                    menu->state = 0xB;
                }
            } else if (D_800AE1A4 != 0) {
                menu->state = 0xA;
                D_800AE1A4 = 0;
            } else if (result != 0) {
                menu->state = 2;
            }
        }
        break;
    case 10:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x8F);
        drawCenteredMessage(0x90);
        drawCenteredMessage(0x91);
        drawCenteredMessage(0x5C);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 4;
        }
        break;
    case 11:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x92);
        drawCenteredMessage(0x5C);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x60);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 2;
        }
        if (gPadPressed & 0x4000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 1;
        }
        break;
    case 12:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x8B);
        drawCenteredMessage(0x93);
        drawCenteredMessage(0x94);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x95);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 1;
        }
        break;
    case 5:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x7D);
        drawCenteredMessage(0x7E);
        drawCenteredMessage(0x7F);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x96);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x97);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 6;
        }
        if (gPadPressed & 0x4000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 0xD;
        }
        break;
    case 6:
        if (initControllerPak(0) != 0) {
            menu->state = 0xD;
        } else {
            menu->state = 5;
        }
        break;
    case 7:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x82);
        drawCenteredMessage(0x83);
        drawCenteredMessage(0x84);
        drawCenteredMessage(0x85);
        drawCenteredMessage(0x86);
        drawCenteredMessage(0x87);
        drawCenteredMessage(0x88);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x60);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 0xF;
        }
        if (gPadPressed & 0x4000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 1;
        }
        break;
    case 15:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0xF);
        drawCenteredMessage(0x58);
        drawCenteredMessage(0x59);
        drawCenteredMessage(0x89);
        drawCenteredMessage(0x8A);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 8;
        }
        if (gPadPressed & 0x4000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 1;
        }
        break;
    case 8:
        if (checkPakSlot(0) != 0) {
            lockPakAccess();
            initMemPak(1);
            unlockPakAccess();
            clearPakFlag(0);
            D_800B81C4 = 1;
            menu->state = 9;
        } else {
            lockPakAccess();
            result = initMemPak(1);
            unlockPakAccess();
            if (result != 0) {
                D_800B81C4 = 1;
            } else {
                D_800B81C4 = 0;
            }
            menu->state = 4;
        }
        break;
    case 9:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x5E);
        drawCenteredMessage(0x8B);
        drawCenteredMessage(0x8C);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x60);
        drawCenteredMessage(0);
        if (gPadPressed & 0x8000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 5;
        }
        if (gPadPressed & 0x4000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 0;
        }
        break;
    case 13:
        if (D_800A9550 == 0) {
            menu->unk98 = drawMenuScreen;
            menu->unk9C = updateMainMenu;
        } else {
            setScreenFadeOpaque();
            menu->unk98 = (void *)((u8 *)func_80023078 + 8);
            menu->unk9C = updateCameraModeState;
        }
        menu->unk88 = 0;
        D_800B81C4 = 0;
        break;
    }
}

