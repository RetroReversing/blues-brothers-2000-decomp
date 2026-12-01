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

M2C_UNK debugPrintHook(M2C_UNK *, s32, void *, s32, s32); /* extern */
extern M2C_UNK D_800010A4;
extern void *gHeapFirstBlock;

/* Walks the heap block list from gHeapFirstBlock, printing each block with its size and owner; returns the number of blocks, or -1 if the list does not end cleanly. */ s32 func_80025728(void) {
    s32 header;
    s32 index;
    s32 count;
    void *block;
    void *temp;
    s32 shift_stage;

    block = gHeapFirstBlock;
    index = 0;
    for (;;) {
        header = M2C_FIELD(block, const s32 *, 0);
        debugPrintHook(&D_800010A4, index, block, header, M2C_FIELD(block, const s32 *, 4));
        if (header < 0) {
            break;
        }
        header = header >> 2;
        block = block + (header * 4) + 8;
        index += 1;
    }
    count = index;
    if (header == -2) {
        return count;
    }
    return -1;
}

