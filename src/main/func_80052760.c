#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Vec { f32 x; f32 y; f32 z; } Vec;
extern f32 absF32(f32);

/* Returns 1 if two axis-aligned boxes overlap. Each axis is checked as a separating axis: the boxes are apart when the centre gap exceeds the sum of their half-widths. Returns 0 as soon as one axis separates them. */ s32 func_80052760(Vec *boxAMin, Vec *boxAMax, Vec *boxBMin, Vec *boxBMax) {
    f32 centerGap;
    f32 extentSum;

    centerGap = absF32(((boxAMax->x + boxAMin->x) - boxBMin->x) - boxBMax->x);
    extentSum = absF32(boxAMax->x - boxAMin->x);
    extentSum += absF32(boxBMax->x - boxBMin->x);
    if (extentSum < centerGap) return 0;
    centerGap = absF32(((boxAMax->z + boxAMin->z) - boxBMin->z) - boxBMax->z);
    extentSum = absF32(boxAMax->z - boxAMin->z);
    extentSum += absF32(boxBMax->z - boxBMin->z);
    if (extentSum < centerGap) return 0;
    centerGap = absF32(((boxAMax->y + boxAMin->y) - boxBMin->y) - boxBMax->y);
    extentSum = absF32(boxAMax->y - boxAMin->y);
    extentSum += absF32(boxBMax->y - boxBMin->y);
    if (extentSum < centerGap) return 0;
    return 1;
}

