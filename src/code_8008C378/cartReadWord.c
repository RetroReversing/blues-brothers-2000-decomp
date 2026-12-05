#include "common.h"

extern u32 osRomBase;

/* Waits for the PI DMA controller to go idle, then reads one 32-bit word from cart ROM at osRomBase + romOffset. */ s32 cartReadWord(u32 romOffset, u32 *outWord) {
    register u32 piStatus;

    while (piStatus = *(volatile u32 *)0xA4600010, piStatus & 3) {
    }
    *outWord = *(volatile u32 *)((osRomBase | romOffset) | 0xA0000000);
    return 0;
}
