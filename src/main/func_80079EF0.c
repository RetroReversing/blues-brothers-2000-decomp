#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *findActorByKey(s32, s32);
s32 randomRange(s32, s32);
void playSpatialSound(s32, s32, void *);
s32 animStepKeys(void *);
void *spawnWardenSparkEffect(void *);
extern void *gCameraRig;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 updatePlayerControl;
/* Per-frame encounter logic for the warden: plays a warning sound and jitters a nearby effect actor while the warden is at mid range, then ends the camera cue and re-enables pausing once the animation finishes. */ void func_80079EF0(void *arg0)
{
  s32 animDone;
  f32 distance;
  void *effectActor;

  animDone = animStepKeys(arg0);
  distance = *(f32 *)((s8 *)arg0 + 0xDC);
  if (66.0f <= distance && distance <= 80.0f) {
    if (distance <= 68.0f) {
      playSpatialSound(0x6C, 0x7D0, arg0);
    }
    effectActor = findActorByKey(0x137, 0);
    if (effectActor != NULL) {
      effectActor = spawnWardenSparkEffect(effectActor);
      *(f32 *)((s8 *)effectActor + 4) += (f32)randomRange(-0x14, 0x14);
      *(f32 *)((s8 *)effectActor + 0xC) += (f32)randomRange(-0x14, 0x14);
    }
  }
  if (*(s32 *)((s8 *)gCameraRig + 0xA8) != 0 && animDone != 0) {
    playSpatialSound(0x6C, 0x7D0, arg0);
    *(s32 *)((s8 *)gCameraRig + 0xA8) = 0;
    *(s32 *)((s8 *)gCameraRig + 0x9C) = *(s32 *)((s8 *)gCameraRig + 0xD8);
    *(s32 **)((s8 *)gPlayerActor + 0x9C) = &updatePlayerControl;
    *(s32 *)((s8 *)findActorByKey(6, 0) + 0x68) = 0xF;
    gPauseAllowed = 1;
  }
}

