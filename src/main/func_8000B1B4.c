#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
u32 piReadWord(u32);
void piReadBlock(u32, u32, u32);
void dmaCopyBytes(u32, u32, u32);
void piCopyBuffer(u32, u32, u32);
void piFillBytes(u32, u32, u32);
void piCopyBytes(u32, u32, u32);
extern u32 D_800A9420[];
extern u32 D_800A9424[];
extern char D_8F0BC5F0[];

/* Copies the requested block between cartridge ROM and RAM in chunks, picking the DMA routine for each region's flags; direction 1 writes to the cart. */ void func_8000B1B4(s32 direction) {
    u32 cartAddr;
    u32 srcAddr;
    u32 remaining;
    u32 chunk;
    s32 i;
    u32 regionFlags;
    s32 off;
    u32 lastAddr;

    cartAddr = 0xB1FE0000;
    srcAddr = piReadWord(0xB1FFFFF4);
    remaining = piReadWord(0xB1FFFFF8);
    if (srcAddr > 0xEFFFFFFF) {
        srcAddr += (u32)D_8F0BC5F0;
    }
    while (remaining != 0) {
        i = 0;
        if (D_800A9420[0] < srcAddr) {
            off = 0;
            do {
                off += 8;
                i++;
            } while (*(u32 *)((u8 *)D_800A9420 + off) < srcAddr);
        }
        i *= 8;
        lastAddr = srcAddr - 1;
        chunk = *(u32 *)((u8 *)D_800A9420 + i) - lastAddr;
        if (remaining < chunk) {
            chunk = remaining;
        }
        regionFlags = *(u32 *)((u8 *)D_800A9424 + i);
        if (!(regionFlags & direction)) {
            if (direction == 1) {
                piFillBytes(cartAddr, 0, chunk);
            }
        } else if (regionFlags & 4) {
            if (direction == 1) {
                piCopyBytes(cartAddr, srcAddr, chunk);
            } else {
                piCopyBytes(srcAddr, cartAddr, chunk);
            }
        } else if (direction == 1) {
            piCopyBuffer(cartAddr, srcAddr, chunk);
        } else if (regionFlags & 8) {
            dmaCopyBytes(cartAddr, srcAddr, chunk);
        } else {
            piReadBlock(cartAddr, srcAddr, chunk);
        }
        cartAddr += chunk;
        remaining -= chunk;
        srcAddr += chunk;
    }
}

