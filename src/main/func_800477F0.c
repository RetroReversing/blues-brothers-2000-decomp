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

/* Sets the r, g, b color on both spark entries in the array, which are 0x78 bytes apart. */ void func_800477F0(void *sparks, s8 r, s8 g, s8 b) {
    s32 i;
    void *spark;

    spark = sparks;
    i = 0;
    do {
        M2C_FIELD(spark, s8 *, 0xC) = r;
        M2C_FIELD(spark, s8 *, 8) = r;
        M2C_FIELD(spark, s8 *, 0xD) = g;
        M2C_FIELD(spark, s8 *, 9) = g;
        M2C_FIELD(spark, s8 *, 0xE) = b;
        M2C_FIELD(spark, s8 *, 0xA) = b;
        i += 1;
        spark += 0x78;
    } while (i < 2);
}

