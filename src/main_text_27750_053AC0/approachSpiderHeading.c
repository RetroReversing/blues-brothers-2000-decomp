#include "common_local_source_158913791096.h"

s32 approachAngle(s32, s32, s32);
void animStepKeys(void);

/* Steps the spider's animation, then turns its current heading (+0x10) toward its target heading (+0x6C) by at most 0x1000; returns nonzero once the heading has arrived. */
s32 approachSpiderHeading(void *spider) {
    s32 newHeading;

    animStepKeys();
    newHeading = approachAngle(*(s32 *)((s8 *)spider + 0x6C), *(s32 *)((s8 *)spider + 0x10), 0x1000);
    *(s32 *)((s8 *)spider + 0x10) = newHeading;
    return newHeading == *(s32 *)((s8 *)spider + 0x6C);
}
