#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 updateCameraModeStats(void);
s32 advanceStageClockCounter(void);
void initLevel(void);
void cameraResetState(void);
void setupStage(void);
void resetStageState(void);
void freeSoundBlockEntry(s32);
s32 loadSoundEffect(s32);
void sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(void *);
void setScreenFade(s32, s32);
void advanceTableEntry(void *, s32);
void seekTableEntry(void *, void *);
void setLevelEndPending(void);
void sampleFrameTime(void);
void drawCameraModeStats(void *);
void func_80023078(void *);
void updateLevelEndState(void *);
void drawActorBackdrop(void *);

typedef struct Obj {
    char pad0[0x60];
    s32 x60;
    s32 x64;
    char pad68[0x7C - 0x68];
    s32 x7C;
    s32 x80;
    s32 x84;
    s32 x88;
    s32 x8C;
    s32 x90;
    char pad94[0x98 - 0x94];
    void *x98;
    char pad9C[0xC0 - 0x9C];
    s32 xC0;
} Obj;

extern s32 D_800AB408;
extern s32 gSaveCharacter;
extern s32 gSoundTestList[];
extern s32 gPauseAllowed;

/* Per-frame stage-entry controller: a small state machine that loads the stage, then steps through its list of entries, loading each one before the next, and finally starts the level. */ void func_80030FDC(Obj *seq) {
    s32 count;

    if (seq->x7C != 0) {
        setupStage();
        seq->x98 = (u8 *)func_80023078 + 8;
        seq->x7C = 0;
        seq->x90 = 0;
        seq->x64 = 3000;
        seq->x8C = 0;
        seq->xC0 = 0;
        seq->x60 = 0;
        setScreenFade(0, 0);
        gPauseAllowed = 1;
    }
    if (seq->xC0 == 0) {
        if (seq->x90 == 2) {
            D_800AB408 = 0;
            gPauseAllowed = 0;
            seq->x90 = 0;
            sendAudioCommand(4, 0);
            sendAudioCommand(0x1F, 0);
            sendAudioCommand(2, 0);
            cameraResetState();
            resetStageState();
            seekTableEntry(seq, updateLevelEndState);
            setLevelEndPending();
            return;
        }
        if (seq->x90 == 1) {
            sendAudioCommand(4, 0);
            sendAudioCommand(0x1F, 0);
            sendAudioCommand(2, 0);
            gPauseAllowed = 0;
            seq->x90 = 0;
            seq->x64 = 0;
            seq->xC0 = 1;
        }
        if (seq->x88 != 0 && tickActorTimerExpired(seq) != 0) {
            seq->xC0 = 1;
        }
    }
    switch (seq->xC0) {
    case 1:
        if (tickActorTimerExpired(seq) != 0) {
            if (seq->x88 != 0) {
                count = updateCameraModeStats();
            } else {
                count = advanceStageClockCounter();
            }
            if (count >= 4) {
                cameraResetState();
                resetStageState();
                advanceTableEntry(seq, 1);
                return;
            }
            seq->x84 = count * 3;
            seq->x80 = 0;
            sendAudioCommand(4, 0);
            sendAudioCommand(0x1F, 0);
            sendAudioCommand(2, 0);
            cameraResetState();
            sampleFrameTime();
            seq->x64 = 300;
            if (gSaveCharacter == 0) {
                seq->x60 = loadSoundEffect(gSoundTestList[seq->x84 + seq->x80]);
                seq->x98 = drawActorBackdrop;
                seq->xC0++;
            } else {
                seq->x80 = 6;
                seq->x98 = drawCameraModeStats;
                seq->xC0++;
            }
        }
        break;
    case 2:
        if (tickActorTimerExpired(seq) != 0) {
            if (++seq->x80 >= 3) {
                freeSoundBlockEntry(seq->x60);
                initLevel();
                sampleFrameTime();
                seq->x64 = 500;
                seq->xC0 = 0;
                seq->x98 = (u8 *)func_80023078 + 8;
                return;
            }
            freeSoundBlockEntry(seq->x60);
            seq->x60 = loadSoundEffect(gSoundTestList[seq->x84 + seq->x80]);
            seq->x64 = 300;
        }
        break;
    }
}

