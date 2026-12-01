#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 disableInterrupts();
s32 restoreInterrupts();
extern char D_800BB238[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Marks the running thread as runnable, queues it on the run list, and yields to the scheduler, restoring the caller's interrupt state on return. */ void func_800A3180(void)
{
  int threadState;
  s32 prevIntState;
  prevIntState = disableInterrupts();
  threadState = 2;
  *((s16 *) inline_fn()) = threadState;
  __osEnqueueAndYield(&D_800BB238, 2);
  restoreInterrupts(prevIntState);
}

