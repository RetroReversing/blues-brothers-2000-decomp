#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft */
extern s32 *gHeapFirstBlock;
/* Walks the heap block list from gHeapFirstBlock and returns the total payload size of blocks whose low header bit (in-use flag) is set. */ s32 func_800252D8(void) {
    s32 *block;
    s32 usedBytes;
    s32 unusedVar;
    s32 blockHeader;

    block = gHeapFirstBlock;
    blockHeader = *block;
    usedBytes = 0;
    if (blockHeader > 0) {
        do {
            if (blockHeader & 1) {
                usedBytes += blockHeader & ~1;
            }
            blockHeader = blockHeader & ~1;
            block = &block[(s32) (blockHeader + 8) >> 2];
            blockHeader = *block;
        } while (blockHeader > 0);
    }
    return usedBytes;
}

