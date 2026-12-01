#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 randomRange(s32, s32);
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(s32 *, void *);
extern s32 gPickupInitFlag;
extern s32 loadMotionActorAssets;
extern s32 updateBoundedMotion;
/* Spawns a bounded-motion model actor with random speeds and a timer; when source is not NULL the actor starts at the source's position. */ void *func_80050DB8(void *source)
{
  f32 speedY;
  void *actor;
  runOnceCallback(&loadMotionActorAssets, ((char *) (&gPickupInitFlag)) + 2);
  actor = spawnModelActor(0x15, 0, 0, 0);
  actorSetAnim(actor, 0x7F, 0x100);
  *((s32 **) (((char *) actor) + 0x9C)) = &updateBoundedMotion;
  *((s32 *) (((char *) actor) + 0x58)) = packDrawFlags((double) 1, 1, 2, 3, 0, 0, 1, 0);
  *((f32 *) (((char *) actor) + 0x4C)) = (f32) randomRange(0x14, 0x46);
  *((f32 *) (((char *) actor) + 0x50)) = (f32) randomRange(0x14, 0x46);
  speedY = (f32) randomRange(0x14, 0x46);
 do { *((s32 *) (((char *) actor) + 0x70)) = 0x5DC; *((f32 *) (((char *) actor) + 0x54)) = speedY; *((s32 *) (((char *) actor) + 0x74)) = 0x1F4; if (source != NULL) { *((f32 *) (((char *) actor) + 4)) = (f32) (*((f32 *) (((char *) source) + 4))); *((f32 *) (((char *) actor) + 8)) = (f32) (*((f32 *) (((char *) source) + 8))); *((f32 *) (((char *) actor) + 0xC)) = (f32) (*((f32 *) (((char *) source) + 0xC))); } } while (0);
  return actor;
}

