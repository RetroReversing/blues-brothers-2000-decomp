#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to guMtxXFMF in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxXFMF in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Transforms the point (x, y, z) by the 4x4 matrix m (translation included) and writes the result to outX, outY, outZ. */ void func_8009598C(void *m, f32 x, f32 y, f32 z, f32 *outX, f32 *outY, f32 *outZ) {
    *outX = (M2C_FIELD(m, f32 *, 0) * x) + (M2C_FIELD(m, f32 *, 0x10) * y) + (M2C_FIELD(m, f32 *, 0x20) * z) + M2C_FIELD(m, f32 *, 0x30);
    *outY = (M2C_FIELD(m, f32 *, 4) * x) + (M2C_FIELD(m, f32 *, 0x14) * y) + (M2C_FIELD(m, f32 *, 0x24) * z) + M2C_FIELD(m, f32 *, 0x34);
    *outZ = (M2C_FIELD(m, f32 *, 8) * x) + (M2C_FIELD(m, f32 *, 0x18) * y) + (M2C_FIELD(m, f32 *, 0x28) * z) + M2C_FIELD(m, f32 *, 0x38);
}

