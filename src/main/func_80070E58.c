#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void broadcastSysMessage(char *, char *);
s32 osRecvMesg(void *, s32 *, s32);
extern s32 gSysEventCount;

/* Thread body: waits on the VI event queue at sys+0x74, counts each event in gSysEventCount, and forwards the 0x29A and 0x29D events to subscribers via broadcastSysMessage. */ void func_80070E58(char *sys) {
    s32 msg = 0;

    for (;;) {
        osRecvMesg(sys + 0x74, &msg, 1);
        gSysEventCount++;
        switch (msg) {
        case 0x29A:
            broadcastSysMessage(sys, sys);
            break;
        case 0x29D:
            broadcastSysMessage(sys, sys + 2);
            break;
        }
    }
}

