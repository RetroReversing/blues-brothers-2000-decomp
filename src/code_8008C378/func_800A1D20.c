#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u32 osRomBase;

/* Waits for the PI DMA controller to go idle, then reads one 32-bit word from cart ROM at osRomBase + romOffset. */ s32 func_800A1D20(u32 romOffset, u32 *outWord) {
    register u32 piStatus;

    while (piStatus = *(volatile u32 *)0xA4600010, piStatus & 3) {
    }
    *outWord = *(volatile u32 *)((osRomBase | romOffset) | 0xA0000000);
    return 0;
}

