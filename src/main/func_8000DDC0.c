#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void *gPlayerActor;
s32 isPlayerOverPlatform(void *, void *);
s32 chaserBeginChase(void *);

/* If the player stands on the platform and is no more than 50 units above it, starts the chaser's chase. */ unsigned char func_8000DDC0(void *platform)
{
  if (isPlayerOverPlatform(gPlayerActor, platform) == 1) {
    if (*((f32 *) (((char *) gPlayerActor) + 8)) <= (*((f32 *) (((char *) platform) + 8)) + 50.0f)) {
      chaserBeginChase(gPlayerActor);
    }
  }
}

