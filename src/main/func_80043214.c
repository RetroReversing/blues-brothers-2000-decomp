#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 animSampleKeys(s32, s32);
/* If the actor has an animation set at +0xE0, samples its keys using the value at +0xDC. Always returns 0. */ s32 func_80043214(void *actor)
{
  s32 anim;
 do { anim = *((s32 *) (((char *) actor) + 0xE0)); if (anim != 0) { animSampleKeys(anim, *((s32 *) (((char *) actor) + 0xDC))); } return 0; } while (0);
}

