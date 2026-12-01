#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
inline static int inline_fn()
{
  return 0;
}

/* Returns nonzero when the AI DMA FIFO is full: bit 31 of the AI status
 * register is the full flag, so a signed compare against zero detects it. */
s32 func_8009C990(void)
{
  return (*((volatile s32 *) 0xA450000C)) < inline_fn();
}
