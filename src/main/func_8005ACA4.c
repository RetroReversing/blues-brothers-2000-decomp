#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 isqrtS32(s32);

typedef struct ObjM {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s16 f10;
    u16 yaw;
    u8 pad14[0xC0 - 0x14];
    s32 fC0;
    u8 padC4[0xD0 - 0xC4];
    s32 fD0;
} ObjM;

extern ObjM *gPlayerActor;

/* Pushes the camera target out of an actor's footprint when it is within 175 units horizontally and below the actor's head; returns 1 if it moved the target. */
s32 func_8005ACA4(ObjM *actor) {
    s32 dx;
    s32 dz;
    s32 dist;
    f32 overlap;

    actor->fC0 = 0;
    if (actor->fD0 == 0x71) {
        dx = (actor->x + (f32)(-(fixedSin(actor->yaw) * 150) >> 15)) - gPlayerActor->x;
        dz = (actor->z + (f32)(-(fixedCos(actor->yaw) * 150) >> 15)) - gPlayerActor->z;
    } else {
        dx = actor->x - gPlayerActor->x;
        dz = actor->z - gPlayerActor->z;
    }
    dist = isqrtS32(dx * dx + dz * dz);
    if (dist < 175 && !((actor->y + 150.0f) - 50.0f < gPlayerActor->y)) {
        overlap = 175 - dist;
        gPlayerActor->x -= (dx * overlap) / dist;
        gPlayerActor->z -= (dz * overlap) / dist;
        actor->fC0 |= 1;
        return 1;
    }
    return 0;
}
