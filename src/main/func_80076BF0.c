#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj(s32, s32, s32, s32);
void *getEffectPoolFallback(void);
s32 randomRange(s32, s32);
extern s32 freeObjPoolEntry;
extern s32 actorTimeoutHandler;

/* Returns a pooled effect if one is free; otherwise spawns one at the source actor's position (or the origin), with a random lifetime of 50 to 150 frames. */ void *func_80076BF0(void *source) {
    void *effect;
    void *pooled;

    pooled = getEffectPoolFallback();
    if (pooled != NULL) {
        return pooled;
    }
    if (source != NULL) {
        effect = spawnEffectObj(1, *(f32 *)((s8 *)source + 4), *(f32 *)((s8 *)source + 8), *(f32 *)((s8 *)source + 0xC));
    } else {
        effect = spawnEffectObj(1, 0, 0, 0);
    }
    *(s32 **)((s8 *)effect + 0x9C) = &actorTimeoutHandler;
    *(s32 **)((s8 *)effect + 0xD8) = &freeObjPoolEntry;
    *(s32 *)((s8 *)effect + 0x64) = randomRange(0x32, 0x96);
    return effect;
}

