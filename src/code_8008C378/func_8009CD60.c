#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 disableInterrupts(void);
void restoreInterrupts(s32);
extern s32 *viCurrentContext;

/* Reads word 1 of the VI context with interrupts disabled, so the value is read consistently, and returns it. */ s32 func_8009CD60(void) {
    s32 counter;
    s32 savedInterrupts;

    savedInterrupts = disableInterrupts();
    counter = viCurrentContext[1];
    restoreInterrupts(savedInterrupts);
    return counter;
}

