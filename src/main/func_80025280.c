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

M2C_UNK coalesceFreeBlocks(void);   /* extern */
extern s32 gHeapUsedBytes;
extern s32 gHeapFreeBytes;

/* Frees a heap block: the size word 8 bytes before ptr has its low bit set to mark it free, the used and free byte counts are updated, and adjacent free blocks are merged. */ void func_80025280(void *ptr) {

    if (ptr != NULL) {
      s32 size;
        size = M2C_FIELD(ptr, s32 *, -8) & ~1;
        gHeapUsedBytes -= size;
        gHeapFreeBytes += size;
        M2C_FIELD(ptr, s32 *, -8) = (s32) (M2C_FIELD(ptr, s32 *, -8) | 1);
        coalesceFreeBlocks();
    }
}

