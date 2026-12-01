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

/* Sets the RGB key color on both sparks of the pair at pairIndex; the sparks are 0x78 bytes apart and hold color bytes at 0x10..0x16. */ void func_80047824(s32 sparks, s32 pairIndex, s8 red, s8 green, s32 blue) {
    s32 var_a1;
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    var_a1 = pairIndex * 0x10;
    do {
        temp_v0 = sparks + var_a1;
        var_v1 += 1;
        M2C_FIELD(temp_v0, s8 *, 0x14) = red;
        M2C_FIELD(temp_v0, s8 *, 0x10) = red;
        M2C_FIELD(temp_v0, s8 *, 0x15) = green;
        M2C_FIELD(temp_v0, s8 *, 0x11) = green;
        M2C_FIELD(temp_v0, s8 *, 0x16) = (s8) blue;
        M2C_FIELD(temp_v0, s8 *, 0x12) = (s8) blue;
        var_a1 += 0x78;
    } while (var_v1 < 2);
}

