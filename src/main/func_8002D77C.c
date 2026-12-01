#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 atan2S16(s32, s32);
f32 absF32(f32);
extern f32 *gPlayerActor;

/* Returns the horizontal distance from the player to pos, or maxRange if it is beyond maxRange on either axis; writes the heading to outAngle when it is not NULL. */
f32 func_8002D77C(f32 *pos, f32 maxRange, s32 *outAngle) {
    f32 dx;
    f32 dz;

    dx = gPlayerActor[1] - pos[1];
    dz = gPlayerActor[3] - pos[3];
    if (maxRange < absF32(dx)) {
        return maxRange;
    }
    if (maxRange < absF32(dz)) {
        return maxRange;
    }
    if (outAngle != NULL) {
        *outAngle = atan2S16(dx, dz);
    }
    return sqrtf(dx * dx + dz * dz);
}
