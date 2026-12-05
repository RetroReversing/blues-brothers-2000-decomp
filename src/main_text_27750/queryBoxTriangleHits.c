#include "common_local_source_158913790814.h"

extern void collectBoxTriangleHits(s32, s32, s32, s32, f32, f32, s32);

/* Forwards a box query (x0..z1 bounds plus flags) to collectBoxTriangleHits; callers read the hit count from $v0. */ /* Forwards a box query (x0..z1 bounds plus flags) to collectBoxTriangleHits and returns its hit count. */ void queryBoxTriangleHits(s32 x0, s32 x1, s32 y0, s32 y1, f32 z0, f32 z1, s32 flags) {
    collectBoxTriangleHits(x0, x1, y0, y1, z0, z1, flags);
}
