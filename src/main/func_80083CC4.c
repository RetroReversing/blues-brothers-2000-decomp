#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomRange(s32, s32);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16(s32);
s32 actorSetVelocityFromYaw(void *, s32);
f32 getCameraTargetDist(void *, f32, s32);
s32 actorApplyVelocity(void *);
s32 playerTakeHit(void *);
s32 advanceAnimFrame(void *);
void *getActorInfo(void *);
s32 playChaserCue(void *);
s32 findBoxNearActor(void *, s32, s32);
extern f32 D_80009998;
extern f64 D_800099A0;
extern s32 gSaveCharacter;
extern s32 gCamSpeedScale;
extern void *gPlayerActor;
extern s32 D_801700D4;
inline static s32 *inline_fn(char *arg0, int arg1)
{
  return (s32 *) (arg0 + arg1);
}

/* Per-frame chaser update: turns toward the camera's target yaw, starts the chase when the target is close and roughly in front, moves the chaser, and returns 1 when its animation has finished. */
s32 func_80083CC4(void *chaser)
{
  s32 *__base_D_801700D4;
  s32 animDone;
  f32 targetDist;
  f32 rangeF;
  s32 limit;
  s32 yawDelta;
  void *cfg;
  __base_D_801700D4 = &D_801700D4;
  *inline_fn((char *) chaser, 0x10) = approachAngle(*__base_D_801700D4, *inline_fn((char *) chaser, 0x10), gCamSpeedScale * 0x1C0);
  cfg = getActorInfo(chaser);
  loop_goto_1:
  {
    __repair_rows: { rangeF = (((f32) (*((s16 *) (((char *) cfg) + 2))))) + (50.0f); }
if (0) goto __repair_rows;
  }

  if (0)
  {
    goto loop_goto_1;
  }
  limit = *((s16 *) (((char *) cfg) + 6));
  targetDist = getCameraTargetDist(chaser, (f32) (((f64) rangeF) + D_800099A0), 0);
  yawDelta = wrapAngle16((*__base_D_801700D4) - (*inline_fn((char *) chaser, 0x10)));
  if ((((*inline_fn((char *) chaser, 0x8C)) == 0) && (targetDist <= rangeF)) && (((f32) limit) <= (*((f32 *) (((char *) chaser) + 0xDC)))))
  {
    if (yawDelta < 0)
    {
      yawDelta = -yawDelta;
    }
    if (yawDelta < 0xAF0)
    {
      if (gSaveCharacter != 2)
      {
        playerTakeHit(chaser);
      }
      else
      {
        *inline_fn((char *) gPlayerActor, 0xF0) = 0x80;
      }
      playChaserCue(chaser);
      *inline_fn((char *) chaser, 0x8C) = 1;
    }
  }
  if ((*inline_fn((char *) chaser, 0x70)) == 0)
  {
    actorSetVelocityFromYaw(chaser, *inline_fn((char *) chaser, 0x88));
  }
  else
    if (findBoxNearActor(chaser, *inline_fn((char *) chaser, 0xF4), 0) != 0)
  {
    actorSetVelocityFromYaw(chaser, *inline_fn((char *) chaser, 0x88));
  }
  else
  {
    actorSetVelocityFromYaw(chaser, 0);
  }
  actorApplyVelocity(chaser);
  if (advanceAnimFrame(chaser) == 0)
  {
    animDone = 0;
  }
  else
  {
    *inline_fn((char *) chaser, 0x64) = (s32) (randomRange(0x19, 0x1E) * 0x64);
    animDone = 1;
  }
  return animDone;
}

