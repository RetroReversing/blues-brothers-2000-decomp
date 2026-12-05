#include "common.h"

/* Shifts arg right by shift bits, rounding toward zero (the counterpart of shiftRightAwayFromZero). */
/* Shifts value right by shift bits, rounding toward zero (the counterpart of shiftRightAwayFromZero). */ s32 shiftRightTowardZero(s32 value, s32 shift)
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
