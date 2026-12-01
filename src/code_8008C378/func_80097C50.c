#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts();
void restoreInterrupts(s32);
extern char D_80175186[];

/* Stores the two message words for event arg0 (8-byte entries at D_80175186+0x75FA), with interrupts disabled. */
/* Stores the two message words for an OS event while interrupts are disabled. */ void func_80097C50(s32 event, s32 msg0, s32 msg1)
{
  s32 savedInterrupts;
  void *slot;
  savedInterrupts = disableInterrupts();
  slot = (event * 8) + (D_80175186 + 0x75FA);
  *((s32 *) (((char *) slot) + 0)) = msg0;
  *((s32 *) (((char *) slot) + 4)) = msg1;
  restoreInterrupts(savedInterrupts);
}

