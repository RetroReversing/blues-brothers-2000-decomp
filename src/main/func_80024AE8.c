#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Shifts arg right by shift bits, rounding toward zero (the counterpart of shiftRightAwayFromZero). */
/* Shifts value right by shift bits, rounding toward zero (the counterpart of shiftRightAwayFromZero). */ s32 func_80024AE8(s32 value, s32 shift)
{
    s32 r;

    r = value;
    if (r < 0) {
        r = -r;
        r = r >> shift;
        r = -r;
    } else {
        r = r >> shift;
    }
    return r;
}

