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

s32 heapAllocBlock(s32);                             /* extern */
M2C_UNK memsetBytes(s32, M2C_UNK, s32);           /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80001030;
extern M2C_UNK D_80001048;

/* Allocates count elements of elemSize bytes from the heap, warns if the block is unaligned or the allocation fails, and zeroes it. */ s32 func_80025328(s32 count, s32 elemSize) {
    s32 totalSize;
    s32 block;

    totalSize = count * elemSize;
    block = heapAllocBlock(totalSize);
    if (block & 7) {
        debugPrintf(&D_80001030);
    }
    if (block == 0) {
        debugPrintf(&D_80001048);
    }
    memsetBytes(block, 0, totalSize);
    return block;
}

