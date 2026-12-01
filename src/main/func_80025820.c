#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void heapFreeBlock(void *);
s32 debugPrintf(s32 *);
extern s32 heapShrinkTooSmallMsg;
extern s32 gCurrentSoundId;

/* Shrinks an allocated heap block to newSize bytes. The block header is at p - 8 (size, tag);
 * the tail left over is written as a new block header and handed to heapFreeBlock. Returns p. */
void *func_80025820(void *block, u32 newSize) {
    s8 *p = block;
    u32 *hdr;
    u32 size;
    u32 *next;
    u32 total;

    hdr = (u32 *)(p - 8);
    size = hdr[0];
    do {} while (0);
    if (size < newSize) {
        debugPrintf(&heapShrinkTooSmallMsg);
        hdr = (u32 *)(p - 8);
        p = block;
    }
    total = newSize + 8;
    next = (u32 *)((s8 *)hdr + total);
    hdr[0] = newSize;
    hdr[1] = gCurrentSoundId;
    next[0] = (size - total) | 1;
    next[1] = 0;
    heapFreeBlock(next + 2);
    return p;
}
