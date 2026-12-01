#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 x, y, z;
    u16 pad10;
    u16 rot;
    u8 pad14[0x88];
    void *f9C;
} Obj;
s16 fixedCos(u16);
s16 fixedSin(u16);
Obj *spawnImageEffect(s32);
void updateHitTrigger(void);
extern u8 *gGameState;

/* Spawns an image effect 200 units above an actor, placed at the actor's node offset rotated by its yaw. */ void func_800773E8(Obj *actor) {
    s32 localOffset[3];
    s32 worldOffset[3];
    Obj *effect;
    f32 *nodeMtx;

    effect = spawnImageEffect(*(s32 *)(gGameState + 0x6C));
    effect->x = actor->x;
    effect->y = actor->y + 200.0f;
    effect->z = actor->z;
    nodeMtx = *(f32 **)((u8 *)actor + 0x8C);
    localOffset[0] = nodeMtx[12];
    localOffset[1] = nodeMtx[13];
    localOffset[2] = nodeMtx[14];
    worldOffset[0] = ((localOffset[0] * fixedCos(actor->rot)) >> 15) + ((localOffset[2] * fixedSin(actor->rot)) >> 15);
    worldOffset[2] = -((localOffset[0] * fixedSin(actor->rot)) >> 15) + ((localOffset[2] * fixedCos(actor->rot)) >> 15);
    worldOffset[1] = localOffset[1];
    effect->x = actor->x + worldOffset[0];
    effect->y = actor->y + worldOffset[1];
    effect->z = actor->z + worldOffset[2];
    effect->f9C = updateHitTrigger;
}

