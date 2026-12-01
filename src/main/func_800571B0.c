#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 advanceAnimFrame(void *obj);
void spawnPickupReward(void *obj);
void func_80057018(void);

/* Advances the pickup object's animation and sets its state to 0x101; when the animation finishes it spawns the pickup reward and installs the follow-up handler at +0x9C. */
void func_800571B0(void *obj)
{
    s32 animDone;

    animDone = advanceAnimFrame(obj);
    *(s32 *) obj = 0x101;
    if (animDone != 0) {
        spawnPickupReward(obj);
        *(void **)((s8 *) obj + 0x9C) = (void *) ((s8 *) func_80057018 + 8);
    }
}
