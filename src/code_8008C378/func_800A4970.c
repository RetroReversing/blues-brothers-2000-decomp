#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80056FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801950B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E7B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2EC0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064B80 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 spDmaBusy(void);
/* Reads a word from an uncached bus address, but only if the RSP DMA engine is idle; returns -1 when it is busy. */ s32 func_800A4970(s32 addr, s32 *outValue) {
    if (spDmaBusy() != 0) return -1;
    *outValue = *(volatile s32 *)((u32)addr | 0xA0000000U);
    return 0;
}
