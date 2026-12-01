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

/* Fills count bytes starting at dest with value; returns a pointer just past the last byte written. */ s8 *func_80026C04(s8 *dest, s8 value, u32 count) {
    s8 *p;
    u32 i;

    p = dest;
    i = 0;
    if (count != 0) {
        do {
            *p = value;
            i += 1;
            p += 1;
        } while (i < count);
    }
    return p;
}

