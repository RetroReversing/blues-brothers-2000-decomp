#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 atan2S16(s32, s32);
f32 sqrtf(f32);
extern u8 *gPlayerActor;

/* Returns the horizontal distance from an actor to the player actor, and writes the yaw toward the player to outYaw when it is non-NULL. */ f32 func_8002D858(u8 *actor, s32 *outYaw) {
    f32 dx;
    f32 dz;

    dx = *(f32 *)(gPlayerActor + 4) - *(f32 *)(actor + 4);
    dz = *(f32 *)(gPlayerActor + 0xC) - *(f32 *)(actor + 0xC);
    if (outYaw != NULL) {
        *outYaw = atan2S16(dx, dz);
    }
    return sqrtf(dx * dx + dz * dz);
}

