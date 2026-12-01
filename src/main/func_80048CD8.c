#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void collectBoxTriangleHits(s32, s32, s32, s32, f32, f32, s32);

/* Forwards a box query (x0..z1 bounds plus flags) to collectBoxTriangleHits; callers read the hit count from $v0. */ /* Forwards a box query (x0..z1 bounds plus flags) to collectBoxTriangleHits and returns its hit count. */ void func_80048CD8(s32 x0, s32 x1, s32 y0, s32 y1, f32 z0, f32 z1, s32 flags) {
    collectBoxTriangleHits(x0, x1, y0, y1, z0, z1, flags);
}

