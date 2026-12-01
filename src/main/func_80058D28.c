#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(void *, s32 *);
s32 applySourceMotion(void *, s32);
s32 refreshActorState(void *, s32);
extern s32 gWaveTextDrawFlags;
extern s32 gWaveTextEnabled;
extern s32 D_8014AA48;
extern s32 func_80058C64;
extern s32 updateLiftPlatform;
/* Spawns a model-12 actor playing animation 0x4F, copies pose from sourceActor (if any) and sets its hooks. Uses the lift-platform update when wave text is enabled; otherwise it keeps the plain update with a fixed timer and 0x1E0 at 0x88. */
void *func_80058D28(s32 sourceActor)
{
  void *actor;
  runOnceCallback(((char *) (&func_80058C64)) + 0xC, &D_8014AA48);
  actor = spawnModelActor(0xC, 0, 0, 0);
  actorSetAnim(actor, 0x4F, 0x100);
  *((s32 *) actor) = 0x100C;
  *((s32 *) ((char *) actor + 0x58)) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
  refreshActorState(actor, sourceActor);
  if (gWaveTextEnabled != 0)
  {
    void *r;
    r = actor;
    *((s32 **) ((char *) r + 0x9C)) = &updateLiftPlatform;
    *((s32 *) ((char *) r + 0xBC)) = 4;
    return r;
  }
  else
  {
    void *r;
    applySourceMotion(actor, sourceActor);
    r = actor;
    *((s32 *) ((char *) r + 0x74)) = 0x4E;
    *((s32 *) ((char *) r + 0x88)) = 0x1E0;
    return r;
  }
}
