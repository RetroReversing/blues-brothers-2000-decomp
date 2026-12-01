#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Moves *pos toward *target with accelerating velocity *vel, capped at a speed of scale times the remaining distance; snaps to the target and stops when it arrives. */ void func_8004DDDC(f32 *pos, f32 *target, f32 *vel, f32 accel, f32 scale) {
    f32 dist = *target - *pos;
    f32 maxVel;

    if (dist > 0.0) {
        maxVel = dist * scale;
        *vel += accel;
        if (maxVel < *vel) {
            *vel = maxVel;
        }
        *pos += *vel;
        if (*target <= *pos) {
            *pos = *target;
            *vel = 0.0f;
        }
    } else {
        maxVel = dist * scale;
        *vel -= accel;
        if (*vel < maxVel) {
            *vel = maxVel;
        }
        *pos += *vel;
        if (*pos <= *target) {
            *pos = *target;
            *vel = 0.0f;
        }
    }
}

