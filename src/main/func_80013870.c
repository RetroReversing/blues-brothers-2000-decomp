#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;

extern s32 D_800B4C28;
extern Vec3i gCameraBoundsMin;
extern Vec3i gCameraBoundsMax;
extern Vec3i gPlatformMaxOffsets[];
extern Vec3i gPlatformMinOffsets[];

/* Grows the camera bounds box to include a platform's offset box placed at the given position. */ /* Grows the camera bounds box (and the floor height D_800B4C28) to include a platform's offset box placed at the given position. */ void func_80013870(s32 platformIndex, s32 posX, s32 posY, s32 posZ) {
    if (D_800B4C28 > posY + gPlatformMinOffsets[platformIndex].y) {
        D_800B4C28 = posY + gPlatformMinOffsets[platformIndex].y;
        if (posY + gPlatformMinOffsets[platformIndex].y < D_800B4C28) {
            D_800B4C28 = posY + gPlatformMinOffsets[platformIndex].y;
        }
    }
    if (posX + gPlatformMinOffsets[platformIndex].x < gCameraBoundsMin.x) {
        gCameraBoundsMin.x = posX + gPlatformMinOffsets[platformIndex].x;
    }
    if (posX + gPlatformMaxOffsets[platformIndex].x > gCameraBoundsMax.x) {
        gCameraBoundsMax.x = posX + gPlatformMaxOffsets[platformIndex].x;
    }
    if (posY + gPlatformMinOffsets[platformIndex].y < gCameraBoundsMin.y) {
        gCameraBoundsMin.y = posY + gPlatformMinOffsets[platformIndex].y;
    }
    if (gCameraBoundsMax.y < posY + gPlatformMaxOffsets[platformIndex].y) {
        gCameraBoundsMax.y = posY + gPlatformMaxOffsets[platformIndex].y;
    }
    if (posZ + gPlatformMinOffsets[platformIndex].z < gCameraBoundsMin.z) {
        gCameraBoundsMin.z = posZ + gPlatformMinOffsets[platformIndex].z;
    }
    if (gCameraBoundsMax.z < posZ + gPlatformMaxOffsets[platformIndex].z) {
        gCameraBoundsMax.z = posZ + gPlatformMaxOffsets[platformIndex].z;
    }
}

