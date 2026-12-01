#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 collisionRaycast();
extern f64 groundProbeDrop;
/* Builds a probe point at the actor's x, its y lowered by groundProbeDrop, and its z, then runs the ground probe with mode; returns nonzero if ground was found. */ void func_80048C8C(void *actor, s32 mode)
{
  f32 probePos[3];
  probePos[0] = *((f32 *) (((char *) actor) + 0));
  probePos[1] = (f32) (((f64) (*((f32 *) (((char *) actor) + 4)))) - groundProbeDrop);
 do { probePos[2] = *((f32 *) (((char *) actor) - -8)); collisionRaycast(actor, probePos, mode); } while (0);
}

