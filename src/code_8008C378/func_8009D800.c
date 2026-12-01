#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 disableInterrupts(s32 a0);
void restoreInterrupts(s32 a0);
extern u16 *gViContext;

/* Turns the VI blank bit (0x20 in the VI control word at gViContext) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/* Turns the VI blank bit on or off, with interrupts disabled around the update. */ void func_8009D800(s32 active)
{
    s32 savedInterrupts;
    u16 *viCtrl;

    savedInterrupts = disableInterrupts(active);
    if (active & 0xFF) {
        viCtrl = gViContext;
        *viCtrl = *viCtrl | 0x20;
    } else {
        viCtrl = gViContext;
        *viCtrl = *viCtrl & 0xFFDF;
    }
    restoreInterrupts(savedInterrupts);
}

