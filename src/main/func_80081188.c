#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
f32 sqrtf(f32);
extern s32 gSplinePointCount[];
extern Vec3i *gSplineSrcPoints[];

/* Returns the index of the point on spline splineIdx closest to pos, and writes that distance to outDist if it is non-NULL. */ s32 func_80081188(s32 splineIdx, f32 *pos, f32 *outDist) {
    s32 count;
    f32 bestDist;
    s32 nearestIdx;
    s32 i;
    Vec3i *points;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;

    count = gSplinePointCount[splineIdx];
    bestDist = 1e+09f;
    nearestIdx = 0;
    if (count == 0) {
        return nearestIdx;
    }
    points = gSplineSrcPoints[splineIdx];
    for (i = 0; i < count; i++) {
        dx = pos[0] - points[i].x;
        dy = pos[1] - points[i].y;
        dz = pos[2] - points[i].z;
        dist = sqrtf(dx * dx + dy * dy + dz * dz);
        if (dist < bestDist) {
            nearestIdx = i;
            bestDist = dist;
        }
    }
    if (outDist != 0) {
        *outDist = bestDist;
    }
    return nearestIdx;
}

