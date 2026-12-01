#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK heapFreeBlock(void *, s32);                 /* extern */
extern void *gHeapFirstBlock;

/* Walks the heap block list and frees every allocated block whose tag word equals tag; returns the number freed, or -1 if the heap is corrupt. */ s32 func_800256A4(s32 tag) {
    s32 header;
    s32 blockWords;
    s32 freedCount;
    s32 count;
    void *block;
    s32 flagBit;

    freedCount = 0;
loop_1:
    block = gHeapFirstBlock;
loop_2:
    header = M2C_FIELD(block, s32 *, 0);
    if (header >= 0) {
        flagBit = header & 1;
        blockWords = header >> 2;
        if (!flagBit) {
            if (M2C_FIELD(block, s32 *, 4) == tag) {
                heapFreeBlock(block + 8, blockWords);
                freedCount += 1;
                goto loop_1;
            }
            goto block_7;
        }
block_7:
        block = block + (blockWords * 4) + 8;
        goto loop_2;
    }
    count = freedCount;
    if (header == -2) {
        return count;
    }
    return -1;
}

