#include "common.h"

/* Shifts x right by shift bits, rounding away from zero (for positive x the result is rounded up). */
s32 shiftRightAwayFromZero(s32 x, s32 shift)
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
