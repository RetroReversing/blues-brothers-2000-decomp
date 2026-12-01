#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osPiStartDma in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiStartDma in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osPiGetCmdQueue();
s32 func_80097B20();
s32 func_800A2360();
extern s32 gPiMgrInitialized;

/* Fills in a PI DMA request message (type, priority, device and DRAM addresses, size, handle) and
 * queues it on the PI command queue: a jam for high-priority requests (priority 1), a rdbSend
 * otherwise. Direction 0 is a read from the cartridge, anything else a write. Returns -1 when the
 * PI manager is not initialised. */
/* Fills in a PI DMA request message and queues it on the PI command queue: jam for priority 1, send otherwise. Returns -1 if the PI manager is not initialised. */ s32 func_800A3560(u8 *mesg, s32 priority, s32 direction, s32 devAddr, s32 dramAddr, s32 size, s32 handle) {
    s16 msgType;

    if (gPiMgrInitialized == 0) {
        return -1;
    }
    msgType = 0xC;
    if (direction == 0) {
        msgType = 0xB;
    }
    *(s16 *)mesg = msgType;
    *(s8 *)(mesg + 2) = priority;
    *(s32 *)(mesg + 4) = handle;
    *(s32 *)(mesg + 8) = dramAddr;
    *(s32 *)(mesg + 0xC) = devAddr;
    *(s32 *)(mesg + 0x10) = size;
    *(s32 *)(mesg + 0x14) = 0;
    if (priority != 1) {
        return func_80097B20(osPiGetCmdQueue(dramAddr), mesg, 0);
    }
    return func_800A2360(osPiGetCmdQueue(dramAddr), mesg, 0);
}

