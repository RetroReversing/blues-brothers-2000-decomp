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

/* Transforms vec by the 3x3 Q15 matrix mtx (rows of 3 s32) and writes the result to out. */ void func_80024C68(void *out, void *mtx, void *vec) {
    M2C_FIELD(out, s32 *, 0) = (s32) (((s32) (M2C_FIELD(vec, s32 *, 0) * M2C_FIELD(mtx, s32 *, 0)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 4) * M2C_FIELD(mtx, s32 *, 4)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 8) * M2C_FIELD(mtx, s32 *, 8)) >> 0xF));
    M2C_FIELD(out, s32 *, 4) = (s32) (((s32) (M2C_FIELD(vec, s32 *, 0) * M2C_FIELD(mtx, s32 *, 0xC)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 4) * M2C_FIELD(mtx, s32 *, 0x10)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 8) * M2C_FIELD(mtx, s32 *, 0x14)) >> 0xF));
    M2C_FIELD(out, s32 *, 8) = (s32) (((s32) (M2C_FIELD(vec, s32 *, 0) * M2C_FIELD(mtx, s32 *, 0x18)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 4) * M2C_FIELD(mtx, s32 *, 0x1C)) >> 0xF) + ((s32) (M2C_FIELD(vec, s32 *, 8) * M2C_FIELD(mtx, s32 *, 0x20)) >> 0xF));
}

