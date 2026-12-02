#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void sendAudioCommand(s32, s32);
s32 getComboStageIndex(void);
extern s32 D_800B2FD0[];
extern u8 **D_800B37F8[];
extern s32 gCameraOnPlatform;
extern s32 gStageClock[];
extern s32 sShadeTintIndex;

/* Chooses the music cue for the current combo stage and sends it only when the cue changes. */ void func_8002ABCC(void) {
    s32 comboStage;
    s32 desiredCue;

    if (gCameraOnPlatform != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x2A);
        return;
    }
    comboStage = getComboStageIndex();
    if (comboStage != -1) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x2B);
        return;
    }
    desiredCue = D_800B2FD0[(*(u8 **)((u8 *)D_800B37F8[gStageClock[8]] + (gStageClock[7] << 2)))[sShadeTintIndex]];
    if (desiredCue != comboStage) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, desiredCue);
    }
}

