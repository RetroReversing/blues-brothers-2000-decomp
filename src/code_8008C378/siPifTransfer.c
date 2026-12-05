#include "common.h"

s32 siIsBusy(void);
void osWritebackDCache(void *, s32);
void osInvalDCache(void *, s32);
u32 osVirtualToPhysical(void *);

/* Starts a 64-byte DMA between DRAM and PIF RAM (writeToPif = 1 for a write); returns -1 if the SI interface is busy. */ /* Starts a 64-byte DMA between DRAM and PIF RAM (writeToPif = 1 for a write); returns -1 if the SI interface is busy. */ s32 siPifTransfer(s32 writeToPif, void *dramAddr)
{
    if (siIsBusy()) {
        return -1;
    }
    if (writeToPif == 1) {
        osWritebackDCache(dramAddr, 64);
    }
    *(volatile u32 *)0xA4800000 = osVirtualToPhysical(dramAddr);
    if (writeToPif == 0) {
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;
    }
    if (writeToPif == 0) {
        osInvalDCache(dramAddr, 64);
    }
    return 0;
}
