#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void osCreatePiManager(s32 pri, void *cmdQ, void *cmdBuf, s32 cmdMsgCnt);
void osCreateThread(void *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void osStartThread(void *t);
void osCreateMesgQueue(void *mq, void *msg, s32 count);
void osSetEventMesg(s32 e, void *mq, s32 m);
void osSetThreadPri(void *t, s32 pri);
extern u8 D_80171A90[];
extern u8 gHaltQueue[];
extern u8 D_80171D58[];
extern u8 gGameThreadStack[];
extern u8 D_80171C40[];
extern u8 gGameThread[];
extern u8 D_80179A18[];
extern u8 D_80179A38[];
void shutdownAndHalt(void *);
void gameMain(void *);

/* Boot entry called from main: creates the PI manager, starts the game thread with gameMain, sets up the event message queue, starts the second thread, then idles at the lowest priority. */ void func_80088B28(void *gameArg) {
    osCreatePiManager(0x96, D_80179A18, D_80179A38, 8);
    osCreateThread(gGameThread, 3, gameMain, gameArg, gGameThreadStack, 0xE);
    osStartThread(gGameThread);
    osCreateMesgQueue(gHaltQueue, D_80171D58, 1);
    osSetEventMesg(0xE, gHaltQueue, 0x29D);
    osCreateThread(D_80171A90, 0x19, shutdownAndHalt, 0, D_80171C40 + 0x100, 0x7D);
    osStartThread(D_80171A90);
    osSetThreadPri(0, 0);
    for (;;) {
    }
}

