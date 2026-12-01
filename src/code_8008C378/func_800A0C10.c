#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 gMaxControllers;
extern char D_80175D8E[];
s32 __osPfsRequestData(s32);
void __osContReadStatus();
void contAcquire();
void contRelease();
s32 siPifTransfer();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
/* Polls the controller pak status for every channel until all of them report ready, then stores a bitmask of the channels with a pak plugged in. */ s32 func_800A0C10(s32 queue, u8 *plugOut) {
    s32 pifResult;
    s32 dummy;
    s32 channel;
    s32 plugMask = 0;
    u8 statusBits;
    CS chanStatus[4];
    s32 retries = 3;
    u8 *pifBuf;
    contAcquire();
    pifBuf = (u8*)(D_80175D8E + 0x7E82);
    do {
        __osPfsRequestData(0);
        siPifTransfer(1, pifBuf);
        osRecvMesg(queue, &dummy, 1);
        pifResult = siPifTransfer(0, pifBuf);
        osRecvMesg(queue, &dummy, 1);
        __osContReadStatus(&statusBits, chanStatus);
        for (channel = 0; channel < gMaxControllers; channel++) {
            if (!(chanStatus[channel].status & 4)) { retries--; break; }
        }
        if (channel != gMaxControllers) continue;
        retries = 0;
    } while (retries > 0);
    for (channel = 0; channel < gMaxControllers; channel++) {
        if (chanStatus[channel].errno == 0 && (chanStatus[channel].status & 1)) plugMask |= 1 << channel;
    }
    contRelease();
    *plugOut = plugMask;
    return pifResult;
}

