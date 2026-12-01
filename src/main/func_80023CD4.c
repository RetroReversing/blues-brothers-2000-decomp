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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 heapFreeBlock();
extern s32 gImageAssetTable;

/* Frees the heap block of each of the 3800 sound block table entries (12 bytes each) and clears the entry. */ void func_80023CD4(void) {
    char *block;
    s32 index;

    index = 0;
    block = &gImageAssetTable;
    __repair_rows: {
        index += 1;
        heapFreeBlock((*(s32 *)((s8 *)block + 0)));
        (*(s32 *)((s8 *)block + 0)) = 0;
        (*(s32 *)((s8 *)block + 8)) = 0;
        (*(s32 *)((s8 *)block + 4)) = 0;
        block += 0xC;
    }
if (index < 0xED8) goto __repair_rows;
}

