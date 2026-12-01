#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osScRemoveClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 setIntLevel(s32);
/* Unlinks client from the scheduler's client list (head at +0x260), with interrupts masked during the walk. */ void func_800A8330(void *scheduler, s32 client)
{
  s32 *cur;
  s32 *prev;
  s32 savedIntLevel;
  cur = *((s32 **) (((char *) scheduler) + 0x260));
  prev = NULL;
  savedIntLevel = setIntLevel(1);
  if (cur != NULL)
  {
    loop_1:
    if (!(cur != client))
    {
      if (NULL != prev)
      {
        *prev = *cur;
      }
      else
      {
        *((s32 **) (((char *) scheduler) + 0x260)) = (s32 *) (*cur);
      }
    }
    else
    {
      prev = cur;
      cur = *cur;
      if (cur != NULL)
      {
        goto loop_1;
      }
    }

  }
  setIntLevel(savedIntLevel);
}


