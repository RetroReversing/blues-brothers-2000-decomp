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

s32 heapAllocBlock(u32);                             /* extern */
M2C_UNK debugPrintf();              /* extern */
extern M2C_UNK D_80001058;
extern M2C_UNK D_80001068;
extern M2C_UNK D_80001080;

/* Allocates size bytes from the heap, logging oversized, unaligned, and out-of-memory requests, and returns the block. */ s32 func_800253A0(u32 size) {
    s32 block;

    if (size > 0x100000U) {
        debugPrintf(&D_80001058, size);
    }
    block = heapAllocBlock(size);
    if (block & 7) {
        debugPrintf(&D_80001068);
    }
    if (block == 0) {
        debugPrintf(&D_80001080);
    }
    return block;
}

