#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
} Pos58820;

typedef struct {
    u8 pad0[8];
    f32 y;
    u8 padC[4];
    s32 angle;
    u8 pad14[0x40 - 0x14];
    f32 x;
    u8 pad44[4];
    f32 z;
    u8 pad4C[0x64 - 0x4C];
    s32 hp;
    u8 pad68[0x8C - 0x68];
    s32 engaged;
    s32 retargetTimer;
    u8 pad94[0xDC - 0x94];
    f32 strideFrame;
    u8 padE0[0x104 - 0xE0];
    f32 range;
} Actor58820;

void actorSetVelocityFromYaw(Actor58820 *, s32);
s32 tickRetargetTimer(Actor58820 *);
void actorApplyVelocity(Actor58820 *);
f32 absF32(f32);
s32 animStepKeys(Actor58820 *);
s32 retargetIfOutOfRange(Actor58820 *);
f32 sqrtf(f32);
extern Pos58820 *gPlayerActor;
extern f32 gPursuitRange;

/* Chaser AI step. Returns an action code: 1 if dead, 2 to attack when close
 * to the target, 3 after a retarget (turn around), 5 when the target is out
 * of pursuit range, 0 otherwise. */
s32 func_80058820(Actor58820 *self) {
    s32 result = 0;
    s32 stepped;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 dy;

    if (self->hp <= 0) {
        return 1;
    }
    stepped = animStepKeys(self);
    if (self->strideFrame > 9.0f && self->strideFrame < 33.0f) {
        actorSetVelocityFromYaw(self, 200);
    } else {
        actorSetVelocityFromYaw(self, 0);
    }
    actorApplyVelocity(self);
    if (tickRetargetTimer(self) != 0 && stepped != 0) {
        result = retargetIfOutOfRange(self);
        if (result != 0) {
            result = 3;
            self->engaged = 0;
            self->angle += 0x8000;
        }
        self->retargetTimer = 150;
    }
    if (self->engaged == 0) {
        dx = gPlayerActor->x - self->x;
        dz = gPlayerActor->z - self->z;
        dist = sqrtf(dx * dx + dz * dz);
        dy = gPlayerActor->y - self->y;
        if (dist < self->range && absF32(dy) < 300.0f) {
            return 2;
        }
        if (gPursuitRange < 250.0f) {
            return 5;
        }
    }
    return result;
}
