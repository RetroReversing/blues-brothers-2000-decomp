#include "common.h"

extern s32 *gHeapFirstBlock;

/* Walks the heap block list and merges each run of adjacent free blocks into the first block of the run. A block's size word holds its payload size with bit 0 set when the block is free. */
void coalesceFreeBlocks(void)
{
    s32 *prevFree;
    s32 *block;
    s32 size;
    s32 temp;
    s32 part;

    prevFree = NULL;
    block = gHeapFirstBlock;
    for (;;)
    {
        size = *block;
        if (size > 0)
        {
            if (size & 1)
            {
                if (prevFree != NULL)
                {
                    temp = *prevFree & ~1; part = temp + 8; temp = part + (size & (~1)); size = temp;
                    *prevFree = size | 1;
                    block = prevFree;
                }
                else
                {
                    prevFree = block;
                }
            }
            else
            {
                prevFree = NULL;
            }
            temp = (size & (~1)) + 8; block = (s32 *) ((s8 *) block + temp);
            continue;
        }
        break;
    }
}
