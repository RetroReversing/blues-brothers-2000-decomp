#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char gPifRam[];
extern u8 gContMode;
s32 osRecvMesg(s32, s32, s32);
void contAcquire(void);
void contRelease(void);
void __osPackReadData(void);
s32 siPifTransfer(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command first and waits for the reply on replyQueue. Then starts the PIF read DMA and returns its result. Holds the PIF lock for the whole sequence. */ s32 func_8009D920(s32 replyQueue)
{
    s32 ret;

    contAcquire();
    if (gContMode != 1) {
        __osPackReadData();
        siPifTransfer(1, gPifRam);
        osRecvMesg(replyQueue, 0, 1);
    }
    ret = siPifTransfer(0, gPifRam);
    gContMode = 1;
    contRelease();
    return ret;
}

