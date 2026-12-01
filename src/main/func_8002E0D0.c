#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8001E5A0 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1158 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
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

/* Dot product of two 3-float vectors (x, y, z at offsets 0, 4, 8). */ f32 func_8002E0D0(void *vecA, void *vecB) {
    return (M2C_FIELD(vecA, f32 *, 0) * M2C_FIELD(vecB, f32 *, 0)) + (M2C_FIELD(vecA, f32 *, 4) * M2C_FIELD(vecB, f32 *, 4)) + (M2C_FIELD(vecA, f32 *, 8) * M2C_FIELD(vecB, f32 *, 8));
}

