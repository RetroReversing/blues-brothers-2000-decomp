#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 getCameraTargetDist();
s32 setCamSnapPoint();
extern void *gPlayerActor;
/* Clears the actor's timer at 0x68 and, while the player is within 450 units, snaps the camera to the actor's position. */ void func_8001E5D4(void *actor)
{
  *((s32 *) (((char *) actor) + 0x68)) = -1;
 do { *((s32 *) (((char *) actor) + 0)) = 0x101; if (((s32) getCameraTargetDist(actor, 0x43E10000, 0)) < 0x1C2) { setCamSnapPoint(actor, *((s32 *) (((char *) gPlayerActor) + 0x10))); } } while (0);
}

