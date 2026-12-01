#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
M2C_UNK installPlatformContacts();                            /* extern */
M2C_UNK initSpline(M2C_UNK, M2C_UNK);            /* extern */
extern s32 gFogColorG;
extern s32 gFogColorR;
extern s32 gFogColorB;
extern M2C_UNK storyAssetsLoaded;
extern M2C_UNK updateCameraSplineTrack;
extern M2C_UNK loadBadTruckAssets;
extern M2C_UNK spawnCamPathFollower;

/* Sets up the camera spline scene: sets the fog colour, initialises the spline tracks, spawns four effect objects with the shared end callback, and points the camera at its spline track update. */ void func_80074C9C(void *camera) {
    void *temp_v0;
    
    
    

    gFogColorR = 150;
    gFogColorG = 182;
    gFogColorB = 0xC6;
    initSpline(1, 0);
    initSpline(6, 0);
    installPlatformContacts();
    runOnceCallback(&loadBadTruckAssets, (char *)&storyAssetsLoaded + 1);
    M2C_FIELD(camera, s32 *, 0xA8) = 0;
    temp_v0 = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &spawnCamPathFollower;
    M2C_FIELD(temp_v0, s32 *, 0x70) = 7;
    M2C_FIELD(temp_v0, s32 *, 0x74) = 1;
    temp_v0 = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &spawnCamPathFollower;
    M2C_FIELD(temp_v0, s32 *, 0x70) = 8;
    M2C_FIELD(temp_v0, s32 *, 0x74) = 1;
    temp_v0 = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &spawnCamPathFollower;
    M2C_FIELD(temp_v0, s32 *, 0x70) = 4;
    temp_v0 = spawnEffectObj(1, 0, 0, 0);
    M2C_FIELD(temp_v0, s32 *, 0x70) = 5;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &spawnCamPathFollower;
    M2C_FIELD(camera, M2C_UNK **, 0x9C) = &updateCameraSplineTrack;
    M2C_FIELD(camera, s32 *, 0xA8) = 0;
    M2C_FIELD(camera, s32 *, 0x64) = 0;
}

