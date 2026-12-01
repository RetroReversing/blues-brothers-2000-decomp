#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 setIntLevel(s32);
/* Unlinks client from the scheduler's client list under interrupts disabled, restoring the previous interrupt level afterwards. */ void func_80070F38(void *sched, s32 client)
{
  s32 *node;
  s32 *prev;
  s32 savedInt;
  prev = NULL;
  node = *((s32 **) (((char *) sched) + 0x668));
  savedInt = setIntLevel(1);
  if (node != NULL)
  {
    loop_1:
    if (node == client)
    {
 loop_goto_1:
 {
 if (prev != NULL) { *prev = *node; } else { *((s32 **) (((char *) sched) + 0x668)) = (s32 *) (*node); }
 }
 if (0)
 {
     goto loop_goto_1;
 }
    }
    else
    {
      prev = node;
      node = *node;
      if (node != NULL)
      {
        goto loop_1;
      }
    }

  }
  setIntLevel(savedInt);
}

