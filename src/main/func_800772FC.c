#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
f32 atan2F32(f32, f32);
f32 sqrtf(f32);

/* If the actor is farther from its target than its range (field 0x104), turns it to face the target with a random offset of up to ±5000 units and returns 1; otherwise returns 0. */ s32 func_800772FC(void *actor) {
    f32 dx;
    f32 dz;
    f32 range;
    f32 heading;

    dx = *(f32 *)((s8 *)actor + 4) - *(f32 *)((s8 *)actor + 0x40);
    dz = *(f32 *)((s8 *)actor + 0xC) - *(f32 *)((s8 *)actor + 0x48);
    range = *(f32 *)((s8 *)actor + 0x104);
    if (range <= sqrtf(dx * dx + dz * dz)) {
        heading = atan2F32(dx, dz) + 3.1415926;
        heading = heading * 32768.0f / 3.1415926;
        *(s32 *)((s8 *)actor + 0x10) = heading + randomRange(-5000, 5000);
        return 1;
    }
    return 0;
}

