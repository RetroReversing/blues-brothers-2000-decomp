#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 animStepKeys(s32);
s32 lunchCheckDistanceTrigger();
extern s32 updateDropPair;
extern void *gGameState;
/* Lunch-actor state step: returns 1 while the actor's animation is still playing and the game's drop handler is updateDropPair, which tells the controller to move on. */ s32 func_80068AE8(s32 actor)
{
  lunchCheckDistanceTrigger();
  if (!((animStepKeys(actor) == 0) || (((*((s32 *) (((char *) gGameState) + 0x9C))) != (&updateDropPair))))) {
  return (1);
} else { return 0; }}

