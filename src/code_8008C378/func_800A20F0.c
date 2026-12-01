#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern u8 *piDmaLastRecord[];
extern s32 D_A4600000;
s32 osVirtualToPhysical(void *);

/* Starts a PI (cart) DMA for a device record. The domain byte picks the cached record
 * for that domain; the timing registers are rewritten only when a byte changed. Then
 * the DRAM address, cart address and length are written. direction 0 writes to the
 * cart, 1 reads from it. Returns 0, or -1 for a bad direction. */
s32 func_800A20F0(u8 *record, s32 direction, s32 cartOffset, void *dram, s32 size) {
    u32 domain;
    u8 *old;
    u32 value;
    volatile u32 *reg;

    if (*(volatile u32 *)0xa4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xa4600010 & 3);
    }
    domain = record[9];
    old = piDmaLastRecord[domain];
    if (old != record) {
        if (domain == 0) {
            if (old[5] != record[5]) {
                *(volatile u32 *)0xa4600014 = record[5];
            }
            if (old[6] != record[6]) {
                *(volatile u32 *)0xa460001c = record[6];
            }
            if (old[7] != record[7]) {
                *(volatile u32 *)0xa4600020 = record[7];
            }
            value = old[8];
            old = (u8 *)(u32)record[8];
            if (value != (u32)old) {
                reg = (volatile u32 *)0xa4600018;
                goto writeTiming;
            }
        } else {
            if (old[5] != record[5]) {
                *(volatile u32 *)0xa4600024 = record[5];
            }
            if (old[6] != record[6]) {
                *(volatile u32 *)0xa460002c = record[6];
            }
            if (old[7] != record[7]) {
                *(volatile u32 *)0xa4600030 = record[7];
            }
            value = old[8];
            old = (u8 *)(u32)record[8];
            if (value != (u32)old) {
                reg = (volatile u32 *)0xa4600028;
                goto writeTiming;
            }
        }
        goto done;
    writeTiming:
        *reg = (u32)old;
    done:
        piDmaLastRecord[domain] = record;
    }
    *(volatile u32 *)0xa4600000 = osVirtualToPhysical(dram);
    *(volatile u32 *)0xa4600004 = (*(u32 *)(record + 12) | cartOffset) & 0x1fffffff;
    {
        volatile u32 *tail;
        switch (direction) {
        case 0:
            tail = (volatile u32 *)0xa460000c;
            break;
        case 1:
            tail = (volatile u32 *)0xa4600008;
            break;
        default:
            return -1;
        }
        *tail = size - 1;
        return 0;
    }
}
