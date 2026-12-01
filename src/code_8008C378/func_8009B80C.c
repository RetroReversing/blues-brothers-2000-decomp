#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepModTriangle in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 gModWrapLimit;
extern f64 gModWrapPeriod;
extern f64 gModCenter;
/* Advances the mod phase (offset 0x14) by rate (0x10) * ticks, wraps it into range, and returns depth (0x1C) times the triangle value. */ f32 func_8009B80C(void *mod, s32 ticks)
{
  f32 absPhase;
  f64 wrapLimit;
  f32 phase;
  f64 phaseD;
  phase = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) ticks));
  phaseD = (f64) phase;
  wrapLimit = gModWrapLimit;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (wrapLimit < phaseD)
  {
    phase = (f32) (phaseD - gModWrapPeriod);
  }
  absPhase = phase;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    absPhase = -phase;
  }
  phase = ((f64) absPhase) - gModCenter;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) phase);
}

