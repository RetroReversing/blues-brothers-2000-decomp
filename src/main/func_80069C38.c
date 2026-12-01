#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void spawnBubbleParticle();

/* Spawns the bubble effect for an object the first time it runs; the flag at +0x7C stops later calls from repeating it. */
void func_80069C38(void *obj) {
    if (*(s32 *)((s8 *)obj + 0x7C) == 0) {
        *(s32 *)((s8 *)obj + 0x7C) = 1;
        spawnBubbleParticle();
        spawnBubbleParticle(obj);
        spawnBubbleParticle(obj);
    }
}
