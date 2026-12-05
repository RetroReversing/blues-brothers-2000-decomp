#include "common_local_source_158913790035.h"

extern f32 gFrameDeltaSec;
extern s32 updateFlingRecovery;

s32 tickActorTimerExpired(Actor *actor);
s32 actorApplyVelocity(Actor *actor);
s32 animStepKeys();

/* Per-frame update for a player thrown into the air: applies gravity, moves the actor, and when it lands or its timer runs out, switches to updateFlingRecovery. */
void updateFlungPlayer(Actor *actor) {
  f32 gravity = -1600.0f;
  animStepKeys();
  actor->flags = 0;
  actor->velY += gFrameDeltaSec * gravity;
  actor->fallSpeed = gravity;
  actorApplyVelocity(actor);
  if ((tickActorTimerExpired(actor) != 0) || (actor->posY > 3226.0f)) {
    actor->updateFn = &updateFlingRecovery;
    actor->timer = 0x64;
  }
}
