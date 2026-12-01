#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 *heapAlloc(s32 size);
s32 debugPrintf(s32 *);
extern char D_80007E98[];

/* Stores a path's point list (copied as 3 words per point) and builds a per-point segment index table with padded ends. */ void func_8004E538(void *obj, s32 pointCount, s32 *srcPoints, s32 pathParam) {
    s32 *points;
    s32 *segIndex;
    s32 *segOut;
    s32 *src;
    s32 i;
    s32 loopEnd;
    s32 lastSegment;
    s32 lastIndex;

    if (pointCount < 4) {
        debugPrintf((s32 *) D_80007E98);
    }
    M2C_FIELD(obj, s32 *, 0x70) = pointCount;
    points = heapAlloc(pointCount * 0xC);
    i = 0;
    if (M2C_FIELD(obj, s32 *, 0x70) > 0) {
        do {
            points[i * 3] = srcPoints[i * 3];
            points[i * 3 + 1] = srcPoints[i * 3 + 1];
            points[i * 3 + 2] = srcPoints[i * 3 + 2];
            i++;
        } while (i < M2C_FIELD(obj, s32 *, 0x70));
    }
    M2C_FIELD(obj, s32 **, 0x74) = points;
    segIndex = heapAlloc((pointCount + 4) * 4);
    lastIndex = pointCount + 3;
    i = 0;
    if (lastIndex >= 0) {
        lastSegment = pointCount - 1;
        loopEnd = lastIndex;
        segOut = segIndex;
        do {
            if (i < 3) {
                *segOut = 0;
            } else if (pointCount >= i) {
                *segOut = i - 4;
            } else {
                *segOut = lastSegment;
            }
            i++;
            segOut++;
        } while (loopEnd >= i);
    }
    M2C_FIELD(obj, s32 **, 0x78) = segIndex;
    M2C_FIELD(obj, s32 *, 0x7C) = pathParam;
}

