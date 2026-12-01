#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 randomValue();
inline static int inline_fn(s32 n)
{
  return n - 1;
}

/* Returns a random integer from lo to hi inclusive; the two bounds may be given in either order. */
s32 func_80024394(s32 lo, s32 hi)
{
  if (!(lo >= hi))
  {
    return (randomValue() % ((s32) (hi - inline_fn(lo)))) + lo;
  }
  else
  {
    s32 temp;
    return (randomValue() % ((s32) (lo - (temp = inline_fn(hi))))) + hi;
  }
}
