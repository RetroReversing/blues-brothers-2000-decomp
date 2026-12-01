#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 absS32(s32);
s32 atanRatioToAngle(s32);

/* Returns the 16-bit angle of the vector (x, y) from the x axis, with a full turn as 0x10000; the quadrant comes from the signs and the in-octant angle from the absolute ratio. */ /* Returns the 16-bit angle (0..0xFFFF, a full turn) of the vector (x, y), using a polynomial-table atan on the absolute ratio and the quadrant from the signs. */ s32 func_80025100(s32 y, s32 x) {
    s32 k;
    s32 quadrant;
    s32 angle;

    k = 0x80;
    if (y == 0) {
        return (x >> 31) & 0x8000;
    }
    if (x == 0) {
        if (y >= 0) {
            return 0x4000;
        }
        return 0xC000;
    }
    quadrant = (u32)y >> 31;
    if (x < 0) {
        quadrant |= 2;
    }
    y = absS32(y);
    x = absS32(x);
    if (y < x) {
        angle = atanRatioToAngle((y * 0x7FFF) / x);
    } else {
        angle = 0x4000 - atanRatioToAngle((x * 0x7FFF) / y);
    }
    switch (quadrant) {
    case 0:
        return angle;
    case 1:
        return (k << 9) - angle;
    case 2:
        return (k << 8) - angle;
    case 3:
        return (k << 8) + angle;
    }
    return 0;
}

