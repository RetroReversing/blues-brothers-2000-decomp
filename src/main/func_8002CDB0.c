#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef u64 OSTime;
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
s32 osSetTimer(void *, OSTime, OSTime, void *, void *);
void osStartThread(void *);
extern u8 gSoundThread[];
extern u8 gSoundCmdBuf[];
extern s32 gSoundCmdIndex;
extern s32 D_8013FAC4;
extern s32 gSoundTimerMsgs[2];
extern u8 gSoundMsgBuf[];
extern u8 gSoundTimer[];
extern u8 gSoundMsgQueue[];
void runSoundMessageLoop(void *);

/* Resets the sound state, creates the sound message queue, starts the sound thread and arms the periodic timer that feeds it. */ void func_8002CDB0(void) {
    D_8013FAC4 = 0;
    gSoundCmdIndex = 0;
    gSoundTimerMsgs[0] = 0;
    gSoundTimerMsgs[1] = 0;
    osCreateMesgQueue(gSoundMsgQueue, gSoundMsgBuf, 4);
    osCreateThread(gSoundThread, 5, runSoundMessageLoop, 0, gSoundCmdBuf, 0xF);
    osStartThread(gSoundThread);
    osSetTimer(gSoundTimer, 0x11E1A3, 0x11E1A3, gSoundMsgQueue, gSoundTimerMsgs);
}

