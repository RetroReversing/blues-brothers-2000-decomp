#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 updateBobbingActor(void *);
void *spawnEffectObj(s32, s32, s32, s32);
s32 randomRange(s32, s32);
s32 heapAlloc(s32);
extern s32 drawBobbingStrip;
extern s32 freeBobbingActor;
#define F(p, t, o) (*(t *)((s8 *)(p) + (o)))

/* Spawns an actor at (posX, posY, posZ) that bobs up and down on a random-phase sine wave, with the given Y rotation. */
s32 func_80020E44(s32 posX, s32 posY, s32 posZ, s32 rotY) {
    void *actor;

    actor = spawnEffectObj(1, 0, 0, 0);
    F(actor, void *, 0x9C) = updateBobbingActor;
    F(actor, void *, 0x98) = &drawBobbingStrip;
    F(actor, f32, 4) = posX;
    F(actor, f32, 8) = posY;
    F(actor, f32, 0xC) = posZ;
    F(actor, f32, 0x40) = posX;
    F(actor, f32, 0x44) = posY;
    F(actor, f32, 0x48) = posZ;
    F(actor, s32, 0x64) = 0x64;
    F(actor, s32, 0x68) = 0xE;
    F(actor, s32, 0xC4) = heapAlloc(0x180);
    F(actor, s32, 0x74) = 4;
    F(actor, s32, 0x78) = 0xFF;
    F(actor, s32, 0x8C) = randomRange(0, 0xFFFF);
    F(actor, s32, 0) = 0x12B;
    F(actor, void *, 0xA0) = &freeBobbingActor;
    F(actor, s32, 0x10) = rotY;
    updateBobbingActor(actor);
    return (s32) actor;
}
