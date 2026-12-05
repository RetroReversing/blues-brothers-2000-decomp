#include "common.h"

extern u8 gAudioMsgQueue[];
extern u8 gAudioMsgBuf[];
extern u8 gAudioThread[];
extern u8 gAudioThreadStack[];
extern s32 D_8013F410;
extern s32 gAudioCmdIndex;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void audioThreadMain(void *);

/* Clears the audio state words, creates the audio message queue, and starts the audio thread (stack top at +0x800, priority 0xF). */ void startAudioThread(void) {
    D_8013F410 = 0;
    gAudioCmdIndex = 0;
    osCreateMesgQueue(gAudioMsgQueue, gAudioMsgBuf, 0x10);
    osCreateThread(gAudioThread, 4, audioThreadMain, NULL, gAudioThreadStack + 0x800, 0xF);
    osStartThread(gAudioThread);
}
