#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80056FE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801950B0 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E7B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2EC0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064B80 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);
/* Reads one 32-bit word from the SI (PIF) I/O area through the uncached segment. Returns -1 without reading if the SI is busy, otherwise 0. */ s32 func_8009D860(s32 ioAddr, s32 *outWord) {
    if (siIsBusy() != 0) return -1;
    *outWord = *(volatile s32 *)((u32)ioAddr | 0xA0000000U);
    return 0;
}
