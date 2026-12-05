#include "common_local_source_158913791982.h"

/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 disableInterrupts(void);
void restoreInterrupts(s32);
extern s32 *viCurrentContext;

/* Reads word 1 of the VI context with interrupts disabled, so the value is read consistently, and returns it. */ s32 readViBaseCounter(void) {
    s32 counter;
    s32 savedInterrupts;

    savedInterrupts = disableInterrupts();
    counter = viCurrentContext[1];
    restoreInterrupts(savedInterrupts);
    return counter;
}
