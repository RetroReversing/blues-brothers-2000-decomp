#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0xA8];
    s32 fB8;
} Obj;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Rec;
extern Obj *gPlayerActor;
extern Rec gPlatformMaxOffsets[];
extern Rec gPlatformMinOffsets[];

/* Checks the player's x and z against the platform's allowed offset range and returns the offset on the axis where the player is out of range. */
f32 func_8000E1EC(Obj *platform) {
    f32 offset;
    f32 platformPos;
    s32 offsetInt;
    s32 outside;

    platformPos = platform->x;
    offset = gPlayerActor->x - platformPos;
    offsetInt = offset;
    if (offsetInt > 0) {
        outside = gPlatformMaxOffsets[platform->fB8].a < offsetInt;
    } else {
        outside = offsetInt < gPlatformMinOffsets[platform->fB8].a;
    }
    if (outside) {
        return offset;
    }
    platformPos = platform->z;
    offset = gPlayerActor->z - platformPos;
    offsetInt = offset;
    if (offsetInt > 0) {
        if (gPlatformMaxOffsets[platform->fB8].c < offsetInt) return offset;
    } else {
        if (offsetInt < gPlatformMinOffsets[platform->fB8].c) return offset;
    }
}

