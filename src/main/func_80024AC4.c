#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Shifts x right by shift bits, rounding away from zero (for positive x the result is rounded up). */
s32 func_80024AC4(s32 x, s32 shift)
{
    if (x > 0) {
        x = -x;
        x >>= shift;
        x = -x;
    } else {
        x >>= shift;
    }
    return x;
}

