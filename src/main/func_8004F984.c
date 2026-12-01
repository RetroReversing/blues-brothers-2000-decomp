#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gMaskFieldWords;
/* Returns pos advanced past the fields selected by mask: for each set bit i, adds gMaskFieldWords[i] * 4 bytes. */ s32 func_8004F984(s32 pos, s32 mask) {
    s32 out;
    s32 i;
    s32 bitValue;
    s32 setBit;

    out = pos;
    bitValue = 1;
    i = 0;
    do {
        setBit = mask & bitValue;
        bitValue *= 2;
        if (setBit != 0) {
            out += *(&gMaskFieldWords + i) * 4;
        }
        i += 1;
    } while (i < 0x20);
    return out;
}

