#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 approachAngle(s32, s32, s32);
void animStepKeys(void);

/* Steps the spider's animation, then turns its current heading (+0x10) toward its target heading (+0x6C) by at most 0x1000; returns nonzero once the heading has arrived. */
s32 func_80061B00(void *spider) {
    s32 newHeading;

    animStepKeys();
    newHeading = approachAngle(*(s32 *)((s8 *)spider + 0x6C), *(s32 *)((s8 *)spider + 0x10), 0x1000);
    *(s32 *)((s8 *)spider + 0x10) = newHeading;
    return newHeading == *(s32 *)((s8 *)spider + 0x6C);
}
