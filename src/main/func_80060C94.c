#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s32 pad0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ u8 pad10[0xA8];
    /* 0xB8 */ s32 kind;
} Obj;
typedef struct {
    s32 a;
    s32 h;
    s32 c;
} HRow;
f32 absF32(f32);
f32 sqrtf(f32);
extern Obj *gPlayerActor;
extern HRow gPlatformMaxOffsets[];
extern HRow gPlatformMinOffsets[];
extern s32 D_800F7910[];

/* If the player is within a platform's vertical band and inside its radius, pushes the player's position out to the edge and returns 1; otherwise returns 0. */ s32 func_80060C94(Obj *platform) {
    f32 radius;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 overlap;
    f32 minY;
    f32 maxY;
    s32 kind;

    kind = platform->kind;
    minY = platform->y + gPlatformMinOffsets[kind].h - 300.0f;
    maxY = platform->y + gPlatformMaxOffsets[kind].h + 300.0f;
    radius = D_800F7910[kind] / 3.0f;
    if (gPlayerActor->y < minY) {
        return 0;
    }
    if (maxY < gPlayerActor->y) {
        return 0;
    }
    dx = gPlayerActor->x - platform->x;
    dz = gPlayerActor->z - platform->z;
    if (radius < absF32(dx)) {
        return 0;
    }
    if (radius < absF32(dz)) {
        return 0;
    }
    dist = sqrtf(dx * dx + dz * dz);
    if (radius < dist) {
        return 0;
    }
    overlap = radius - dist;
    dx = platform->x - gPlayerActor->x;
    dz = platform->z - gPlayerActor->z;
    gPlayerActor->x = gPlayerActor->x - dx * overlap / dist;
    gPlayerActor->z = gPlayerActor->z - dz * overlap / dist;
    return 1;
}

