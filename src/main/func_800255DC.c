#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
extern s32 gHeapUsedBytes;
extern s32 gHeapFreeBytes;
extern s32 *gHeapFirstBlock;
/* Carves a used block of size bytes at block out of the free block at gHeapFirstBlock. The gap before it stays free, the tail after it becomes a new free block, and the heap counters are updated. */
void func_800255DC(void *block, s32 size) {
    s32 gapBytes;
    s32 oldHeader;
    s32 tailHeader;
    s32 temp;
    s32 temp2;

    do {
    temp = gHeapUsedBytes + 0x10;
    gHeapUsedBytes = temp + size;
    temp2 = gHeapFreeBytes - 0x10;
    gHeapFreeBytes = temp2 - size;
    gapBytes = (s32)block - (s32)gHeapFirstBlock;
    oldHeader = *gHeapFirstBlock;
    *gHeapFirstBlock = (gapBytes - 0x10) | 1;
    M2C_FIELD(block, s32 *, -8) = size;
    tailHeader = (((oldHeader & ~1) - size) - gapBytes) | 1;
    *(s32 *)((s8 *)block + size) = tailHeader;
    } while (0);
}
