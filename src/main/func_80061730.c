#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Resets the spider's mode fields: +0x90 = 3 and +0x8C = 0. Called by updateSpiderBehavior. */
void func_80061730(void *spider)
{
    *(s32 *)((s8 *)spider + 0x90) = 3;
    *(s32 *)((s8 *)spider + 0x8C) = 0;
}
