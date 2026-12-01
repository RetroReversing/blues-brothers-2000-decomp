#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 D_8000120C;

/* Sets the 3x3 matrix at mtx to identity: 1.0f on the diagonal (offsets 0, 0x10, 0x20) and zero elsewhere. */ void func_8002DC84(void *mtx) {
    M2C_FIELD(mtx, s32 *, 0xC) = 0;
    M2C_FIELD(mtx, s32 *, 0x18) = 0;
    M2C_FIELD(mtx, s32 *, 4) = 0;
    M2C_FIELD(mtx, s32 *, 0x1C) = 0;
    M2C_FIELD(mtx, s32 *, 8) = 0;
    M2C_FIELD(mtx, s32 *, 0x14) = 0;
    M2C_FIELD(mtx, f32 *, 0) = (f32) D_8000120C;
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) D_8000120C;
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) D_8000120C;
}

