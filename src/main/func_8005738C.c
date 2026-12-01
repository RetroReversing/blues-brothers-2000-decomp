#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 f10;
    u8 pad14[0x2C];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x18];
    s32 idleTimer;
    u8 pad68[0xC];
    s32 sightRange;
    u8 pad78[8];
    s32 turnAway;
} Obj;
void actorSetVelocityFromYaw(Obj *, s32);
s32 tickActorTimerExpired(Obj *);
void actorApplyVelocity(Obj *);
f32 absF32(f32);
void actorSetAnimIfChanged(Obj *, s32, s32);
void spawnActorEffect(Obj *, s32);
s32 randomValue(void);
s32 randomRange(s32, s32);
float sqrtf(float);
extern Obj *gPlayerActor;

/* Idles for a random time. Returns 2 to start the chase when the camera target is inside
 * sight range, 0 when the idle time is up, and 1 while still idling. */
s32 func_8005738C(Obj *o) {
    f32 alertDist;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 heightDiff;

    alertDist = o->sightRange - 2;
    alertDist *= 50.0f;
    actorSetAnimIfChanged(o, 0xC0, 0x100);
    actorSetVelocityFromYaw(o, 0);
    actorApplyVelocity(o);
    heightDiff = absF32(gPlayerActor->y - o->y);
    dx = gPlayerActor->x - o->f40;
    dz = gPlayerActor->z - o->f48;
    dist = sqrtf(dx * dx + dz * dz);
    if (dist < alertDist && heightDiff < 400.0f) {
        spawnActorEffect(o, 0);
        return 2;
    }
    if (tickActorTimerExpired(o) == 0) {
        return 0;
    }
    if ((randomValue() & 3) != 3) {
        return 1;
    }
    o->turnAway = 1;
    o->idleTimer = randomRange(0x50, 0x140);
    return 0;
}
