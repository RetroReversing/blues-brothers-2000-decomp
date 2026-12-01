#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts();
s32 restoreInterrupts();
extern void *gViContext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Makes mode the current VI mode: stores it in the VI context (+8), flags the context for update (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */ void func_8009D2B0(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viContextPtr;
  s32 savedIntState;
  void *temp_a1;
  savedIntState = disableInterrupts();
  viContextPtr = (char *) gViContext;
  *((void **) (((char *) gViContext) + 8)) = mode;
  ;
  modeField = (void **) (((char *) gViContext) + 8);
  *((s16 *) (viContextPtr + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viContextPtr + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  restoreInterrupts(savedIntState, currentMode);
}

