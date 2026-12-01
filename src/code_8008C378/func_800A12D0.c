#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u8 gContRecvBuf[];
s32 siPifTransfer(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

s32 func_800A12D0(s32 mq, s32 channel) {
    u8 data[8];
    u8 msg[8];
    s32 result;

    /* Checks the pak on one controller channel and returns 0 if it is usable, or an error code. */
    __osPfsRequestOneChannel(channel);
    siPifTransfer(1, gContRecvBuf);
    osRecvMesg(mq, msg, 1);
    result = siPifTransfer(0, gContRecvBuf);
    osRecvMesg(mq, msg, 1);
    __osPfsGetOneChannelData(channel, data);
    if ((data[2] & 1) && (data[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&data[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (data[2] & 4) {
        return 4;
    }
    return result;
}
