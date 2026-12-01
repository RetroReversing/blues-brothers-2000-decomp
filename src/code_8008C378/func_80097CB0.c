#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 disableInterrupts();
s32 restoreInterrupts();
s32 __osDequeueThread();
extern void *D_800BB238;
extern void *__osRunningThread;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) D_800BB238) + arg0);
}

/* Sets a thread's priority (NULL means the running thread), re-queues it if it is ready, and yields if a higher-priority thread is now queued. */
void func_80097CB0(void *thread, s32 priority)
{
  int isOtherThread;
  s32 savedInterrupts;

  thread = thread;
  savedInterrupts = disableInterrupts();
  if (thread == NULL)
  {
    thread = __osRunningThread;
  }
  if ((*((s32 *) (((char *) thread) + 4))) != priority)
  {
    isOtherThread = thread != __osRunningThread;
    *((s32 *) (((char *) thread) + 4)) = priority;
    if (isOtherThread && ((*((u16 *) (((char *) thread) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) thread) + 8)), thread);
      __osEnqueueThread(*((s32 *) (((char *) thread) + 8)), thread);
    }
    if ((*((s32 *) (((char *) __osRunningThread) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) __osRunningThread) + 0x10)) = 2;
      __osEnqueueAndYield(&D_800BB238);
    }
  }
  restoreInterrupts(savedInterrupts);
}
