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

/* Copies the 3-float position at offset 0x30 of src into the first three floats of dst. */ void func_8004C004(void *src, void *dst) {
    M2C_FIELD(dst, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0x30);
    M2C_FIELD(dst, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x34);
    M2C_FIELD(dst, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x38);
}

