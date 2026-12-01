#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos();
s32 tickActorTimerExpired();
s32 actorApplyVelocity();
f32 findFloorHeight();
s32 animStepKeys();
s32 actorSetAnimIfChanged();
s16 fixedSin();
extern s32 updatePlayerControl;
inline static s32 inline_fn(s16 arg0, int arg1)
{
  return (s32) (arg0 * arg1);
}

/* Per-frame update for a scripted walker: keeps its walk animation, moves it along its yaw at a fixed speed, snaps it to the floor, and hands control to the player when its timer ends. */
void func_8003930C(void *actor)
{
  u16 *temp;
  actorSetAnimIfChanged(actor, 2, 0x100);
  animStepKeys(actor);
  temp = (const u16 *) (((char *) actor) + 0x12);
  *((f32 *) (((char *) actor) + 0x4C)) = (f32) (inline_fn(fixedSin(*temp), 0x190) >> 0xF);
  *((f32 *) (((char *) actor) + 0x54)) = (f32) (inline_fn(fixedCos(*((const u16 *) (((char *) actor) + 0x12))), 0x190) >> 0xF);
  actorApplyVelocity(actor);
  *((f32 *) (((char *) actor) + 8)) = findFloorHeight(actor);
  if (tickActorTimerExpired(actor) != 0)
  {
    *((s32 **) (((char *) actor) + 0x9C)) = &updatePlayerControl;
  }
}
