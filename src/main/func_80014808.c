#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern char gPlayerActor[];
s32 chaserBeginChase(s32);

/* Starts the chaser chase, passing the first word of the player actor. */
void func_80014808(void)
{
    chaserBeginChase(*(s32 *)((u8 *)&gPlayerActor));
}

