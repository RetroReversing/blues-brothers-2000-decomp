#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Rec;
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0x54];
    /* 0x64 */ s32 f64;
    /* 0x68 */ u8 pad68[0x28];
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[0x24];
    /* 0xB8 */ s32 fB8;
} Obj;
typedef struct { s32 a; f32 x, y, z; u8 pad[0xF8]; } Hit;
void spawnPuffEffect(Hit *);
s32 tickActorTimerExpired(Obj *);
extern s32 gCameraOnPlatform;
extern Obj *gPlayerActor;
extern Rec gPlatformMaxOffsets[];
extern Rec gPlatformMinOffsets[];
extern s32 D_80140224;

/* Checks whether the camera target is inside this platform's box; when it is on top, flags the camera as on the platform and spawns a puff on landing, and resets the platform timer when it is outside. */ void func_8000DFE4(Obj *platform) {
    Hit puffPos;
    s32 insideCount;
    f32 v;
    f32 top;
    Rec *maxOff;
    Rec *minOff;
    Obj *camera;
    Rec *maxOffsets;

    camera = gPlayerActor;
    maxOffsets = gPlatformMaxOffsets;
    platform->f0 = 0x101;
    maxOff = &maxOffsets[platform->fB8];
    insideCount = 0;
    if (camera->x <= platform->x + maxOff->x) {
        insideCount = 1;
    }
    minOff = &gPlatformMinOffsets[platform->fB8];
    if (platform->x + minOff->x <= camera->x) {
        insideCount++;
    }
    if (camera->z <= platform->z + maxOff->z) {
        insideCount++;
    }
    if (platform->z + minOff->z <= camera->z) {
        insideCount++;
    }
    if (D_80140224 == 0 && platform->f64 > 0) {
        platform->f64 = 20;
    }
    if (insideCount == 4) {
        if (gPlayerActor->y <= (top = platform->y + gPlatformMaxOffsets[platform->fB8].y)) {
            puffPos.x = gPlayerActor->x;
            puffPos.z = gPlayerActor->z;
            puffPos.y = platform->y + gPlatformMaxOffsets[platform->fB8].y;
            if (tickActorTimerExpired(platform) != 0 || gPlayerActor->f90 == 0) {
                spawnPuffEffect(&puffPos);
                platform->f64 = 20;
            }
            gCameraOnPlatform = 1;
        } else if (gPlayerActor->y <= top + 50.0f && gPlayerActor->f90 == 0) {
            gCameraOnPlatform = 1;
        } else {
            gCameraOnPlatform = 0;
        }
    } else {
        platform->f64 = -1;
    }
}

