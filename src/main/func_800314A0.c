#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void setCurrentSoundId(s32);
void stopSoundById(s32);
void setTextColor(s32, s32, s32, s32);
void sendAudioCommand(s32, s32);
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(void *);
void advanceTableEntry(void *, s32);
extern s32 gCurrentSoundId;
extern s32 gPadPressed;
void func_80023078(void *);
void drawSoundCueMenu(void *);

typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[4];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
    u8 pad80[0x10];
    s32 unk90;
    s32 unk94;
    void *unk98;
} Obj;

/* Per-frame update for a sound cue actor: when triggered it swaps in its cue sound and fades the text in, then ends the cue on timeout or button press, fades out and restores the previous sound. */ void func_800314A0(Obj *cue) {
    u64 scratch[4];

    if (cue->unk7C != 0) {
        cue->unk94 = 1;
        cue->unk7C = 0;
        cue->unk6C = 0;
        cue->unk98 = drawSoundCueMenu;
        cue->unk90 = gCurrentSoundId;
        setCurrentSoundId(0xB9458F);
        gPadPressed = 0;
        cue->unk64 = 0x2BC;
    }
    if (cue->unk94 != 0) {
        cue->unk6C = approachS32(0xFF, cue->unk6C, 5);
    } else {
        cue->unk6C = approachS32(0, cue->unk6C, 5);
    }
    if (cue->unk94 != 0) {
        if (tickActorTimerExpired(cue) != 0 || (cue->unk64 < 0x1F4 && (gPadPressed & 0x9000))) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x9F);
            cue->unk94 = 0;
        }
        if (cue->unk94 != 0) {
            return;
        }
    }
    if (cue->unk6C == 0) {
        cue->unk98 = (void *)((s8 *)&func_80023078 + 8);
        advanceTableEntry(cue, 1);
        setCurrentSoundId(cue->unk90);
        stopSoundById(0xB9458F);
        setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
}

