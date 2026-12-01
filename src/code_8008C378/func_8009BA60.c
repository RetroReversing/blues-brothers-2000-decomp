#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to alHeapDBAlloc in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Bump-allocates count*elemSize bytes (rounded up to 16) from a heap block, where heap[0] is the base, heap[1] the next free pointer and heap[2] the size. Returns the block address, or 0 when it does not fit. */ u32 func_8009BA60(s32 unused0, s32 unused1, s32 *heap, s32 count, s32 elemSize)
{
    u32 ptr;
    u32 newFree;
    u32 result;
    u32 bytes;

    bytes = ((count * elemSize) + 0xF) & -0x10;
    ptr = heap[1];
    newFree = ptr + bytes;
    result = 0;
    if (heap[0] + heap[2] >= newFree) {
        result = ptr;
        heap[1] = newFree;
    }
    return result;
}

