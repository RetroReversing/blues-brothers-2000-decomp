#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
s32 actorSetVelocityFromYaw(void *, s32, s32);
f32 getCameraTargetDist(void *, s32, s32 *);
s32 actorApplyVelocity(void *);
s32 updateBlockerEnemy(void *);
s32 updatePursuerDamage(void *);
s32 updateDistanceCull();
inline static int inline_fn(int arg0, int arg1)
{
  return randomRange(arg0, 0xFA0) + arg1;
}

/* Per-frame update for a spline pursuer that is not culled: takes damage, moves,
 * and when it is 750 or more units from the player it turns by a random amount
 * (about +/-22 degrees) and moves on at speed 150. */
void func_80060574(void *pursuer)
{
  s32 targetYaw;
  s32 newYaw;
  if (updateDistanceCull() == 0)
  {
    updatePursuerDamage(pursuer);
    if ((*((s32 *) (((char *) pursuer) + 0x80))) == 0)
    {
      actorApplyVelocity(pursuer);
      if (((s32) getCameraTargetDist(pursuer, 0x447A0000, &targetYaw)) >= 0x2EE)
      {
        newYaw = (*((s32 *) (((char *) pursuer) + 0x10))) + inline_fn(-0xFA0, 0x8000);
        *((s32 *) (((char *) pursuer) + 0x10)) = newYaw;
        actorSetVelocityFromYaw(pursuer, 0x96, newYaw);
      }
      updateBlockerEnemy(pursuer);
    }
  }
}
