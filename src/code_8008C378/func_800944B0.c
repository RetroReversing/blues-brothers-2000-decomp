#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Cosine of a 16-bit angle (0x10000 = full turn): sin of the angle advanced by a quarter turn. */
extern s16 fixedSin(s32);

s16 func_800944B0(s32 angle) {
    return fixedSin((angle + 0x4000) & 0xFFFF);
}

