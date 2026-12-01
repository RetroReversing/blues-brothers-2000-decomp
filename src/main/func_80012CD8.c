#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 unk8;
} Unk801070A0;

extern s32 D_801070A8;
extern s32 D_80107048;
extern Unk801070A0 gPadPressed;
extern s32 soundTestSfxId;
extern s32 soundTestTuneId;
extern s32 soundTestPlayState;
extern s32 soundTestToggleState;
extern char sfxLabel[];
extern char tuneLabel[];

s32 tickActorTimerExpired(void *arg0);
void resetTextColor(s32);
void dlAppendStateCmds(s32);
void setTextColorRgb(s32, s32, s32);
void setTextLine(s32, s32);
void drawText(char *);
void drawInt(s32);
void sendAudioCommand(s32, s32);

/* Sound test debug screen: shows the SFX and TUNE numbers, steps them with the pad, and plays or stops them with the buttons. */
void func_80012CD8(void *actor) {
    s32 held;
    s32 held2;
    s32 other;
    Unk801070A0 *pad;

    if (tickActorTimerExpired(actor) != 0) {
        *(s32 *)((u8 *)actor + 0x64) = 15;
        if (D_801070A8 & 0x200) {
            soundTestSfxId++;
        }
        if (D_801070A8 & 0x100) {
            soundTestSfxId--;
        }
        if (D_80107048 & 0x800) {
            soundTestSfxId++;
        }
        if (D_80107048 & 0x400) {
            soundTestSfxId--;
        }
        if (D_801070A8 & 2) {
            soundTestTuneId++;
        }
        if (D_801070A8 & 1) {
            soundTestTuneId--;
        }
    }
    if (soundTestSfxId < 0) {
        soundTestSfxId = 219;
    }
    if (soundTestSfxId >= 220) {
        soundTestSfxId = 0;
    }
    if (soundTestTuneId < 0) {
        soundTestTuneId = 10;
    }
    if (soundTestTuneId >= 11) {
        soundTestTuneId = 0;
    }
    resetTextColor(0);
    dlAppendStateCmds(0);
    setTextColorRgb(0x60, 0x60, 0xFF);
    setTextLine(30, 90);
    drawText(sfxLabel);
    setTextLine(120, 90);
    drawInt(soundTestSfxId);
    setTextLine(30, 110);
    drawText(tuneLabel);
    setTextLine(120, 110);
    drawInt(soundTestTuneId);
    pad = &gPadPressed;
    if (pad->unk8 & 0x8000) {
        sendAudioCommand(9, soundTestSfxId);
    }
    if (pad->unk8 & 0x4000) {
        sendAudioCommand(3, soundTestTuneId);
    }
    if (pad->unk8 & 8) {
        sendAudioCommand(4, 0);
    }
    if (pad->unk8 & 4) {
        sendAudioCommand(10, 0);
    }
    if (pad->unk8 & 0x20) {
        if (soundTestPlayState == 0) {
            sendAudioCommand(0x1C, 0);
            soundTestPlayState = 1;
        } else if (soundTestPlayState == 1) {
            sendAudioCommand(0x1D, 0);
            sendAudioCommand(0x1C, 1);
            soundTestPlayState = 2;
        } else if (soundTestPlayState == 2) {
            sendAudioCommand(0x1D, 0);
            soundTestPlayState = 0;
        }
    }
    if (D_801070A8 & 0x10) {
        if (soundTestToggleState == 0) {
            sendAudioCommand(0x1E, 0);
            soundTestToggleState = 1;
        } else {
            sendAudioCommand(0x1F, 0);
            soundTestToggleState = 0;
        }
    }
}
