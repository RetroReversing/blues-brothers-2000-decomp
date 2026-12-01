#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct Obj {
    f32 x00;
    Vec3f pos;  /* 0x04 */
    s32 x10;
    s32 x14;    /* 0x14 */
    u8 pad18[0x84];
    void *x9C;  /* 0x9C */
} Obj;

s32 animStepKeys(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);

/* Steps an actor's animation and lowers it toward a floor at y = 1000.
 * On reaching the floor it snaps up to it, plays the landing animation and
 * turns its update callback back to animStepKeys. */
void func_80050558(Obj *actor) {
    Vec3f prev;
    f32 floorY;

    prev.x = actor->pos.x;
    prev.y = actor->pos.y;
    prev.z = actor->pos.z;
    animStepKeys(actor);
    floorY = 1000.0f;
    if (floorY < actor->pos.y) {
        actor->pos.y -= 5.0f;
    }
    if (actor->pos.y < floorY) {
        actor->pos.y = floorY;
        actorSetAnimIfChanged(actor, 0x88, 0x100);
        actor->x9C = animStepKeys;
        actor->x14 += 0x4000;
        actor->pos.y += 25.0f;
    }
}
