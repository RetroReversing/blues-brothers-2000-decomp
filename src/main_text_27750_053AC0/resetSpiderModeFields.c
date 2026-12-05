#include "common.h"

/* Resets the spider's mode fields: +0x90 = 3 and +0x8C = 0. Called by updateSpiderBehavior. */
void resetSpiderModeFields(void *spider)
{
    *(s32 *)((s8 *)spider + 0x90) = 3;
    *(s32 *)((s8 *)spider + 0x8C) = 0;
}
