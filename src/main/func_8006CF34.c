#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 w[8];
} Blob20;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x28 - 0x18];
    u8 name[0x28];
    s32 unk50;
    Blob20 sub54;
    u8 data74[0x40];
} SaveRec;

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x80 - 0x60];
    s32 state;
    s32 unk84;
    u8 pad88[0x8C - 0x88];
    s32 unk8C;
} Menu;

s32 gameFlagOp(s32, s32);
s32 initControllerPaks(void);
s32 isControllerPakPresent(s32);
s32 refreshControllerPak(s32);
s32 initControllerPak(s32);
void clearPakFlag(s32);
s32 checkPakSlot(s32);
void lockPakAccess(void);
void unlockPakAccess(void);
s32 initMemPak(s32);
void setTextColorRgb(s32, s32, s32);
void setTextLine(s32, s32);
void sendAudioCommand(s32, s32);
void loadSaveBuffer(void);
void clearSaveSlots(void);
void drawCenteredMessage(s32);
void drawSaveSummary(Menu *);
extern s32 gPickupMax;
extern s32 gMarcoFlags;
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern s32 gPakFilesUsed;
extern s32 D_800B81C0;
extern s32 D_800B81C4;
extern s32 D_800B81C8;
extern s32 D_800B81D4;
extern u8 gCamModeVisited[0x40];
extern Blob20 gGameFlags;
extern u8 gPickupCollected[0x28];
extern SaveRec gSaveSlots[];
extern u32 gPadPressed;

/* Controller Pak load menu state machine: shows the load prompts, copies the chosen save slot into the live game state, and handles pak errors. */ void func_8006CF34(Menu *menu) {
    s32 i;
    s32 result;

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
            menu->state = 2;
            break;
        case 2:
            menu->state = 3;
            break;
        case 3:
            menu->state = 2;
            break;
        default:
            menu->state = 2;
            break;
        }
        break;
    case 1:
        gPakInitWarning = 0;
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x76);
        drawCenteredMessage(0x77);
        drawCenteredMessage(0x78);
        drawCenteredMessage(0x79);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x7A);
        if (gPadPressed & 0x8000) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 4;
        }
        if (gPadPressed & 0x4000) {
            D_800B81C0 = 0;
            D_800B81C8 = 0;
            clearSaveSlots();
            D_800B81D4 = 0;
            gPickupMax = 2;
            gGameFlags = *&gSaveSlots[D_800B81C8].sub54;
            {
                u8 *p;
                u8 *q;

                for (i = 0x3F, p = &gCamModeVisited[i]; i >= 0; i--) {
                    *p-- = 0;
                }
                for (i = 0x27, q = &gPickupCollected[i]; i >= 0; i--) {
                    *q-- = 0;
                }
            }
            gMarcoFlags = 0;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9C);
            menu->state = 5;
        }
        break;
    case 2:
        drawSaveSummary(menu);
        if (gPadPressed & 0x8000) {
            D_800B81C0 = 1;
            D_800B81C8 = menu->unk84;
            if (gSaveSlots[D_800B81C8].unk14 != 0) {
                D_800B81D4 = 1;
            } else {
                D_800B81D4 = 0;
            }
            gPickupMax = 2;
            gGameFlags = *&gSaveSlots[D_800B81C8].sub54;
            if (gameFlagOp(0x100, 0x32) != 0) {
                gPickupMax++;
            }
            if (gameFlagOp(0x100, 0x33) != 0) {
                gPickupMax++;
            }
            if (gameFlagOp(0x100, 0x34) != 0) {
                gPickupMax++;
            }
            if (gameFlagOp(0x100, 0x35) != 0) {
                gPickupMax++;
            }
            if (gameFlagOp(0x100, 0x36) != 0) {
                gPickupMax++;
            }
            for (i = 0; i < 0x40; i++) {
                gCamModeVisited[i] = gSaveSlots[D_800B81C8].data74[i];
            }
            for (i = 0; i < 0x28; i++) {
                gPickupCollected[i] = gSaveSlots[D_800B81C8].name[i];
            }
            gMarcoFlags = gSaveSlots[D_800B81C8].unk50;
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 5;
        }
        break;
    case 3:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x76);
        drawCenteredMessage(0x7B);
        drawCenteredMessage(0x7C);
        drawCenteredMessage(0x78);
        drawCenteredMessage(0x79);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x7A);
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
        if (refreshControllerPak(0) == 0) {
            menu->state = 1;
        } else {
            lockPakAccess();
            result = initMemPak(1);
            unlockPakAccess();
            if (result != 0) {
                if (gPakFilesUsed != 0) {
                    loadSaveBuffer();
                }
                menu->state = 2;
            } else if (gPakInitWarning != 0 && isControllerPakPresent(0) == 0) {
                if (initControllerPak(0) != 0) {
                    menu->state = 3;
                } else if (D_800B81C4 != 0) {
                    menu->state = 9;
                } else {
                    menu->state = 7;
                }
            } else if (initControllerPak(0) != 0) {
                menu->state = 3;
            } else {
                menu->state = 7;
            }
        }
        break;
    case 5:
        setTextColorRgb(0xFF, 0xFF, 0xFF);
        setTextLine(0xA0, 0x32);
        drawCenteredMessage(0x7D);
        drawCenteredMessage(0x7E);
        drawCenteredMessage(0x7F);
        drawCenteredMessage(0x5F);
        drawCenteredMessage(0x80);
        drawCenteredMessage(0x56);
        drawCenteredMessage(0x81);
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
        drawCenteredMessage(0x7A);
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
            clearPakFlag(0);
            menu->state = 1;
        } else {
            D_800B81C4 = 1;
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
        drawCenteredMessage(0x7A);
        drawCenteredMessage(0);
        if (gPadPressed & 0x8000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 1;
        }
        if (gPadPressed & 0x4000) {
            clearPakFlag(0);
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA3);
            menu->state = 0;
        }
        break;
    case 13:
        initControllerPak(1);
        initControllerPak(2);
        initControllerPak(3);
        D_800B81C4 = 0;
        menu->state = 0;
        menu->unk5C = 0;
        menu->unk8C = 1;
        break;
    }
}

