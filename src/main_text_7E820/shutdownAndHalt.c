#include "common_local_source_158913791654.h"

extern s32 gHaltQueue;
s32 osRecvMesg(void *, void *, s32);
void sendSyncMessage(s32);
void stopAllSounds(void);
void restoreViModeConfig(void);
void osViSetYScale(f32);
void osViBlack(s32);

/* Waits for a halt message, stops sound, restores the video mode, blanks the screen and spins forever. */ void shutdownAndHalt(void) {
    s32 haltMsg;

    osRecvMesg(&gHaltQueue, &haltMsg, 1);
    sendSyncMessage(0);
    sendSyncMessage(0);
    sendSyncMessage(0);
    stopAllSounds();
    restoreViModeConfig();
    osViSetYScale(*(f32 *)0x80009C00);
    osViBlack(1);
    for (;;);
}
