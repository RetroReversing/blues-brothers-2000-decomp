#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osViSetYScale in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts();
void restoreInterrupts(s32);
extern void *gViContext;

/* Sets the VI controller's Y scale and turns on the scale enable bit, with interrupts off. */
/* Sets the VI Y scale register (+0x24 of gViContext) and enables the scale bit (0x4) in the control word, with interrupts disabled. */ void func_8009D470(f32 yScale)
{
    s32 savedInt;

    savedInt = disableInterrupts();
    *(f32 *)((s8 *)gViContext + 0x24) = yScale;
    *(u16 *)((s8 *)gViContext + 0) = (u16)(*(u16 *)((s8 *)gViContext + 0) | 4);
    restoreInterrupts(savedInt);
}

