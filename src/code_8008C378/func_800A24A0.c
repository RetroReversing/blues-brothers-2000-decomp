#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 gPiMgrInitialized;
extern s32 gPiCmdQueue;

/* Returns the PI command queue, or NULL if the PI manager has not been initialised. */ /* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 func_800A24A0(void)
{
  s32 piMgrReady;

  piMgrReady = gPiMgrInitialized;
  if (piMgrReady == 0)
  {
    return 0;
  }
  return gPiCmdQueue;
}

