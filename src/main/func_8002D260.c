#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Wraps a 16-bit angle into the signed range -32768..32767, returned as a 32-bit value. */ s32 func_8002D260(s32 angle) {
    s32 wrapped;

    wrapped = angle & 0xFFFF;
    if (wrapped > 0x7FFF) {
        wrapped += 0xFFFF0000;
    }
    return wrapped;
}

