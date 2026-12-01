#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 sendAudioCommand(s32, s32);
s32 syncActorPrevPos(void *);
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(s32 *, s32 *);

extern s32 gWaveTextDrawFlags;
extern s32 D_8014AA60;
extern s32 freeObjPoolEntry;
extern s32 updateChaserApproach;
extern s32 loadChaserActorAssets;

/* Spawns a chaser actor (model 0x6C) and starts its approach animation. With a
 * parent actor it is placed just above the parent and linked to it; otherwise it
 * is set up as a free-standing chaser. Returns the new actor. */
void *func_80069F00(void *parent)
{
  s32 parentLink;
  void *actor;
  runOnceCallback(&loadChaserActorAssets, &D_8014AA60);
  actor = spawnModelActor(0x6C, 0, 0, 0);
  actorSetAnim(actor, 0x125, 0x180);
  *((s32 *) (((char *) actor) + 0x58)) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
  *((s32 **) (((char *) actor) + 0x9C)) = &updateChaserApproach;
  sendAudioCommand(0xC, 0x80);
  sendAudioCommand(8, 0x16);
  *((s32 *) (((char *) actor) + 0x64)) = 0x104;
  if (parent != NULL)
  {
    *((f32 *) (((char *) actor) + 4)) = (f32) (*((f32 *) (((char *) parent) + 4)));
    *((f32 *) (((char *) actor) + 8)) = (f32) (450.0f + (*((f32 *) (((char *) parent) + 8))));
    *((f32 *) (((char *) actor) + 0xC)) = (f32) (*((f32 *) (((char *) parent) + 0xC)));
    parentLink = *((s32 *) (((char *) parent) + 0x10));
    *((void **) (((char *) actor) + 0xA4)) = parent;
    *((s32 *) (((char *) actor) + 0x10)) = parentLink;
    *((s32 *) (((char *) actor) + 0x8C)) = parentLink;
  }
  else
  {
    *((s32 **) (((char *) actor) + 0x9C)) = &freeObjPoolEntry;
    *((s32 *) (((char *) actor) + 0x68)) = -1;
    *((s32 *) (((char *) actor) + 0x64)) = 0;
  }
  syncActorPrevPos(actor);
  return actor;
}
