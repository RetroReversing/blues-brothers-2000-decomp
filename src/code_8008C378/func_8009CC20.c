#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80051560 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80194310 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspSetPcIfHalted in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059580 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspSetPcIfHalted in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3010 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EF70 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D190 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB8D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspSetPcIfHalted in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspSetPcIfHalted in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
/* Sets the RSP program counter to pc only while the RSP is halted (SP_STATUS bit 0); returns 0 on success, -1 if it is running. */ s32 func_8009CC20(s32 pc) {
    s32 result;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

