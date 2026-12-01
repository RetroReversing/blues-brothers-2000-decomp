#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0xA8];
    s32 platformType;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} PlatformOffset;

extern PlatformOffset gPlatformMaxOffsets[];
extern PlatformOffset gPlatformMinOffsets[];

/* Returns 1 if the player's x/z position lies within the platform's allowed offsets, else 0. */
s32 func_8000DCC4(Obj *player, Obj *platform) {
    s32 d;

    d = player->x - platform->x;
    if (d > 0) {
        if (gPlatformMaxOffsets[platform->platformType].x < d) {
            return 0;
        }
    } else if (d < gPlatformMinOffsets[platform->platformType].x) {
        return 0;
    }
    d = player->z - platform->z;
    if (d > 0) {
        if (gPlatformMaxOffsets[platform->platformType].z < d) {
            return 0;
        }
    } else if (d < gPlatformMinOffsets[platform->platformType].z) {
        return 0;
    }
    return 1;
}

