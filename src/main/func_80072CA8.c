#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } PlatformOffset;
s32 loadAssetOrGeometry();
s32 heapAlloc();
extern s32 gPlatformCount;
extern s32 gPlatformSpawnParams[];
extern s32 gPlatformIdCounter;
extern PlatformOffset gPlatformMinOffsets[];
extern s32 *gPlatformIds;

/* Spawns a group of platforms: each gets the next id from gPlatformIdCounter, is spawned with its spawn parameter, and has its minimum y offset raised by 0x32. */
void func_80072CA8(void) {
    s32 i;

    gPlatformIds = heapAlloc((gPlatformCount * 4) | 1);
    for (i = 0; i < gPlatformCount; i++) {
        gPlatformIds[i] = gPlatformIdCounter++ + 0x1D6;
        loadAssetOrGeometry(gPlatformIds[i], gPlatformSpawnParams[i], 0);
        gPlatformMinOffsets[gPlatformIds[i]].y += 0x32;
    }
}

