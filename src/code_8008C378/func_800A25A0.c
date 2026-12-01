#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_8017F6D4[];
extern s32 D_8017F6DC;
extern s32 D_8017F6E0;
extern s32 D_8017F744;
extern s32 D_800BC43C;
s32 bzero(void *, s32);
s32 disableInterrupts(void);
void restoreInterrupts(s32);

/* Resets the Leo disk drive registers and buffers, then links its control block into the global list with interrupts disabled. Returns the control block. */ void *func_800A25A0(void) {
    u8 *leoDisk = D_8017F6D4;
    s32 prevList;
    s32 irqState;

    leoDisk[0] = 2;
    D_8017F6DC = 0xA5000000;
    leoDisk[1] = 3;
    leoDisk[4] = 6;
    leoDisk[2] = 6;
    leoDisk[5] = 1;
    leoDisk[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_8017F6E0 = 0;
    bzero(leoDisk + 0x10, 0x60);
    irqState = disableInterrupts();
    prevList = D_800BC43C;
    D_800BC43C = (s32)(leoDisk - 4);
    D_8017F744 = (s32)(leoDisk - 4);
    *(s32 *)(leoDisk - 4) = prevList;
    restoreInterrupts(irqState);
    return leoDisk - 4;
}

