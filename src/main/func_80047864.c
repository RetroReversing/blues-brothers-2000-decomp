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

/* Writes the r, g, b key color into both spark entries, starting at key slot keyIndex (16 bytes per slot). */
void func_80047864(s32 sparks, s32 keyIndex, s8 r, s8 g, s32 b) {
    s32 offset;
    s32 i;
    void *spark;

    i = 0;
    offset = keyIndex * 0x10;
    do {
        spark = sparks + offset;
        i += 1;
        M2C_FIELD(spark, s8 *, 0x18) = r;
        M2C_FIELD(spark, s8 *, 0x19) = g;
        M2C_FIELD(spark, s8 *, 0x1A) = (s8) b;
        offset += 0x78;
    } while (i < 2);
}

