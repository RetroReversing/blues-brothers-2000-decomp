#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 toUpperChar(u8);                              /* extern */

/* Compares two strings like strcmp, but ignores ASCII letter case; returns the difference of the first mismatching characters, or 0. */ s32 func_80026CB4(u8 *left, u8 *right) {
    s32 leftChar;
    u8 rightChar;
    u8 *leftPos;
    u8 *rightPos;

    leftPos = left;
    rightPos = right;
loop_1:
    if (*leftPos == 0) {
        return 0;
    }
    leftChar = toUpperChar(*leftPos);
    rightChar = toUpperChar(*rightPos) & 0xFF;
    if ((leftChar & 0xFF) != rightChar) {
        return (leftChar & 0xFF) - rightChar;
    }
    leftPos += 1;
    rightPos += 1;
    goto loop_1;
}

