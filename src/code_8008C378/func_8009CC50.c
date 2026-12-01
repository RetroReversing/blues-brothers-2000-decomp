#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80051590 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80194340 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800595B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3280 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800634C0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A92C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 spDmaBusy(void);
s32 osVirtualToPhysical(s32);

/* Starts a raw RSP DMA: fails if the engine is busy, otherwise programs the SP memory and RDRAM addresses and the transfer length (byteCount - 1). */ s32 func_8009CC50(s32 direction, u32 spMemAddr, s32 dramAddr, u32 byteCount) {
    volatile u32 *lenReg;
    if (spDmaBusy())
        return -1;
    *(volatile u32 *)0xA4040000 = spMemAddr;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    switch (direction) {
        case 1: lenReg = (volatile u32 *)0xA4040008; break;
        case 0: lenReg = (volatile u32 *)0xA404000C; break;
    default: lenReg = (volatile u32 *)0xA4040008; break;
        }
    *lenReg = byteCount - 1;
    return 0;
}

