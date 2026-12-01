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

/* Multiplies a 3-vector by the 3x3 part of a row-major matrix (rows at 0xC-byte stride) and stores the result in outVec. */ void func_8002DD8C(void *outVec, void *mtx, void *inVec) {
    M2C_FIELD(outVec, f32 *, 0) = (f32) ((M2C_FIELD(inVec, f32 *, 0) * M2C_FIELD(mtx, f32 *, 0)) + (M2C_FIELD(inVec, f32 *, 4) * M2C_FIELD(mtx, f32 *, 4)) + (M2C_FIELD(inVec, f32 *, 8) * M2C_FIELD(mtx, f32 *, 8)));
    M2C_FIELD(outVec, f32 *, 4) = (f32) ((M2C_FIELD(inVec, f32 *, 0) * M2C_FIELD(mtx, f32 *, 0xC)) + (M2C_FIELD(inVec, f32 *, 4) * M2C_FIELD(mtx, f32 *, 0x10)) + (M2C_FIELD(inVec, f32 *, 8) * M2C_FIELD(mtx, f32 *, 0x14)));
    M2C_FIELD(outVec, f32 *, 8) = (f32) ((M2C_FIELD(inVec, f32 *, 0) * M2C_FIELD(mtx, f32 *, 0x18)) + (M2C_FIELD(inVec, f32 *, 4) * M2C_FIELD(mtx, f32 *, 0x1C)) + (M2C_FIELD(inVec, f32 *, 8) * M2C_FIELD(mtx, f32 *, 0x20)));
}

