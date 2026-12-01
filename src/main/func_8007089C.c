#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u8 gVideoMsgQueue[];
extern s32 D_800B8344;
s32 osRecvMesg(void *, void *, s32);

/* Blocks on the video message queue until a start message is followed by an end message; it keeps waiting while the global flag D_800B8344 is set. */ /* Blocks on the video message queue until a start message is followed by an end message, returning early the game's video flag is set. */ void func_8007089C(void) {
    s16 *msgType;
    s32 finished;
    s32 sawStartMsg;

    finished = 0;
    sawStartMsg = 0;
    msgType = NULL;
    do {
        osRecvMesg(gVideoMsgQueue, &msgType, 1);
        switch (*msgType) {
        case 1:
            if (sawStartMsg == 1) {
                finished = 1;
            }
            break;
        case 2:
            sawStartMsg = 1;
            break;
        }
        if (D_800B8344 != 0) {
            finished = 0;
        }
    } while (finished == 0);
}

