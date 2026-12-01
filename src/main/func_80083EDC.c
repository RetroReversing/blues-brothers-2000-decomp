#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    f32 x00;
    f32 x;      /* 0x04 */
    f32 y;
    f32 z;      /* 0x0C */
    s32 x10;    /* 0x10 */
    u8 pad14[0x2C];
    f32 x40;    /* 0x40 */
    f32 x44;
    f32 x48;    /* 0x48 */
    u8 pad4C[0xB8];
    f32 radius; /* 0x104 */
} Obj;

typedef struct Info { s16 x0; s16 h; } Info;

s32 animStepKeys(Obj *);
f32 actorDistToCamTarget(Obj *, s32 *);
void actorSetVelocityFromYaw(Obj *, s32);
void actorApplyVelocity(Obj *);
Info *getActorInfo(Obj *);

/* Steps an actor forward and keeps it within its leash radius of home. Returns 2 when in contact with the target, 1 when clamped to the leash, else 0. */ s32 func_80083EDC(Obj *actor) {
    s32 angleToTarget;
    f32 distToTarget;
    f32 dx;
    f32 dz;

    animStepKeys(actor);
    distToTarget = actorDistToCamTarget(actor, &angleToTarget);
    actor->x10 = angleToTarget;
    actorSetVelocityFromYaw(actor, 0x22B);
    actorApplyVelocity(actor);
    if (distToTarget <= getActorInfo(actor)->h + 50.0f) {
        return 2;
    }
    dx = actor->x - actor->x40;
    dz = actor->z - actor->x48;
    distToTarget = sqrtf(dx * dx + dz * dz);
    if (actor->radius <= distToTarget) {
        actor->x = actor->x40 + dx * actor->radius / distToTarget;
        actor->z = actor->x48 + dz * actor->radius / distToTarget;
        return 1;
    }
    return 0;
}

