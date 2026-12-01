#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 actorDistToCamTarget();
s32 playerTakeHit();
s32 animStepKeys();
extern f32 D_800092BC;
extern f32 D_800092C0;
extern f32 D_800092C4;

/* Per-frame attack check for an actor. Returns 1 while its animation is busy
 * and the player is not too close; otherwise, if the player is within the
 * attack band and the actor is ready, it hits the player and counts the hit. */
s32 func_800776D0(void *actor)
{
  f32 dist;
  s32 result;
  dist = actorDistToCamTarget(actor, actor + 0x10);
  if (animStepKeys(actor) != 0)
  {
    result = 1;
    if (!(D_800092BC < dist))
    {
      *((s32 *) (((char *) actor) + 0x88)) = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    if ((((*((s32 *) (((char *) actor) + 0x88))) == 0) && ((*((f32 *) (((char *) actor) + 0xDC))) > D_800092C0)) && (dist < D_800092C4))
    {
      playerTakeHit(actor);
      *((s32 *) (((char *) actor) + 0x88)) += 1;
    }

    result = 0;
  }
  return result;
}
