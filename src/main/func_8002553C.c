#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 heapCarveBlock();
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern s32 gHeapEnd;
extern s32 gHeapFreeBytes;
extern s32 gHeapFirstBlock;
/* Sets up the heap over [start, end): both ends are rounded to 8 bytes and the whole range becomes one free block with a sentinel after it. On a 320-wide screen the frame buffer area is carved off the top of the heap. */
void func_8002553C(s32 start, s32 end) {
    s32 *freeBytesPtr = &gHeapFreeBytes;
    s32 *firstBlockPtr = &gHeapFirstBlock;
    s32 alignedStart;
    s32 heapSize;
    u32 header;
    s32 pixelBytes;
    s32 frameBytes;

    s32 *p34 = freeBytesPtr;
    s32 *p38 = firstBlockPtr;
    alignedStart = (start + 7) & ~7;
    *p38 = alignedStart;
    gHeapEnd = end & ~7;
    heapSize = (end & ~7) - alignedStart;
    *p34 = heapSize;
    header = ((heapSize - 0x10) & ~7) | 1;
    *(u32 *)alignedStart = header;
    *(s32 *)((s8 *)(((header >> 2) * 4) + alignedStart) + 8) = -2;
    if (gScreenWidth == 0x140) {
        pixelBytes = gScreenHeight * 2;
        frameBytes = pixelBytes * gScreenWidth;
        heapSize = frameBytes;
        heapCarveBlock(0x80200000 - (heapSize * 2), heapSize * 6);
    }
}
