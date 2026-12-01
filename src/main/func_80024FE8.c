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

/* Sets a 3x3 fixed-point matrix (nine 32-bit words, row-major) to the identity: 0x7FFF on the diagonal, 0 elsewhere. */ void func_80024FE8(void *mtx) {
    M2C_FIELD(mtx, s32 *, 0) = 0x7FFF;
    M2C_FIELD(mtx, s32 *, 0xC) = 0;
    M2C_FIELD(mtx, s32 *, 0x18) = 0;
    M2C_FIELD(mtx, s32 *, 4) = 0;
    M2C_FIELD(mtx, s32 *, 0x10) = 0x7FFF;
    M2C_FIELD(mtx, s32 *, 0x1C) = 0;
    M2C_FIELD(mtx, s32 *, 8) = 0;
    M2C_FIELD(mtx, s32 *, 0x14) = 0;
    M2C_FIELD(mtx, s32 *, 0x20) = 0x7FFF;
}

