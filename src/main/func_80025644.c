#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 *gHeapFirstBlock;
extern s32 gHeapLargestBlock;

/* Walks the heap block list, recording the largest block in gHeapLargestBlock. Returns the block count, or -1 if the list does not end cleanly. */ s32 func_80025644(void) {
    s32 *block;
    s32 size;
    s32 blockCount;

    blockCount = 0;
    block = gHeapFirstBlock;
    gHeapLargestBlock = 0;
for (;;)
{
    size = *block;
    if (size >= 0) {
        if (gHeapLargestBlock < size) {
            gHeapLargestBlock = size;
        }
        size >>= 2;
        block = (s32 *)((u8 *)(block + size) + 8);
        blockCount++;
        continue;
    }
break;
}
    if (size == -2) {
        return blockCount;
    }
    return -1;
}

