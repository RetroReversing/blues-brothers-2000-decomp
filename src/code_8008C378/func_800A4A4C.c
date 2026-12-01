#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef void *OSMesg_;
s32 osCreateMesgQueue(void *, void *, s32);
s32 osSetEventMesg(u32, void *, void *);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
s32 osCreatePiManager(s32, void *, void *, s32);
void osStartThread(void *);
extern u8 rmonIOThread[];
extern u8 rmonMsgBuf[];
extern u8 piCmdBuf[];
extern u64 rmonIOStack[];
extern u8 piCmdQueue[];
extern u8 gRmonMsgQueue[];
void __rmonIOhandler(void);

/* Sets up the remote-monitor (rmon) message queue, event hooks, the I/O thread and the PI manager, then starts the I/O thread. */ void func_800A4A4C(void) {
    osCreateMesgQueue(gRmonMsgQueue, rmonMsgBuf, 8);
    osSetEventMesg(10, gRmonMsgQueue, (void *)2);
    osSetEventMesg(11, gRmonMsgQueue, (void *)4);
    osSetEventMesg(12, gRmonMsgQueue, (void *)8);
    osSetEventMesg(13, gRmonMsgQueue, NULL);
    osCreateThread(rmonIOThread, 0, (void (*)(void *))__rmonIOhandler, NULL, rmonIOStack + 0x4000 / sizeof(u64), 0xFF);
    osCreatePiManager(0x96, piCmdQueue, piCmdBuf, 8);
    osStartThread(rmonIOThread);
}



