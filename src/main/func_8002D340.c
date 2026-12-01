#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 signF32(f32);
f32 absF32(f32);
/* Moves current toward target by at most maxStep and returns the new value. */ f32 func_8002D340(f32 current, f32 target, f32 maxStep)
{
  f32 delta; f32 sign;
  delta = current - target;
  sign = signF32(delta);
  delta = absF32(delta);
  if (maxStep < delta) { delta = maxStep; }
  return target + sign * delta;
}

