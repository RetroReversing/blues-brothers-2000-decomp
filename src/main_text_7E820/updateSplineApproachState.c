#include "common_local_source_158913791619.h"

s32 atan2Angle(f32, f32);
void actorSetVelocityFromYaw(s32 *, s32);
void actorApplyVelocity(s32 *);
void animStepKeys(void);

/* Steps a spline walker toward its target point, steering it by yaw and moving at speed 0x87; returns 1 once it is within 150 units. */ s32 updateSplineApproachState(s32 *actor) {
    f32 dx;
    f32 dz;
    f32 dist;

    dx = ((f32 *)actor)[0x40 / 4] - ((f32 *)actor)[1];
    dz = ((f32 *)actor)[0x48 / 4] - ((f32 *)actor)[3];
    animStepKeys();
    dist = sqrtf(dx * dx + dz * dz);
    actor[0x10 / 4] = atan2Angle(dx, dz);
    actorSetVelocityFromYaw(actor, 0x87);
    actorApplyVelocity(actor);
    return dist < 150.0f;
}
