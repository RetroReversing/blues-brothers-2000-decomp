#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 isPlayerOverPlatform(void *, void *);
s32 spawnPuffEffect(void *);
s32 actorBeginCameraFollow(void *);
extern f32 D_800004D0;
extern void *gPlayerActor;
/* If the player is over the platform and more than 200 units below it, puffs at the player and starts the follow-camera fall. */ volatile char func_8000DE34(void *platform)
{
  if ((isPlayerOverPlatform(gPlayerActor, platform) == 1) && (((*((f32 *) (((char *) gPlayerActor) + 8))) + 200.0f) < (*((f32 *) (((char *) platform) + 8)))))
  {
    spawnPuffEffect(gPlayerActor);
    actorBeginCameraFollow(gPlayerActor);
  }
}



