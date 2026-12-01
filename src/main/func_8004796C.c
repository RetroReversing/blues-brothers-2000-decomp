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

M2C_UNK heapFreeBlock(void *);                      /* extern */

/* Frees the spark buffer at obj+0xE8 when it is idle (halfword at +4 is zero), then clears the pointer. */ void func_8004796C(void *obj) {
    void *sparkBuf;

    sparkBuf = M2C_FIELD(obj, void **, 0xE8);
    if ((sparkBuf != NULL) && (M2C_FIELD(sparkBuf, s16 *, 4) == 0)) {
        heapFreeBlock(sparkBuf);
    }
    M2C_FIELD(obj, void **, 0xE8) = NULL;
}

