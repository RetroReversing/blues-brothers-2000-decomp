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
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 __cosf(f32);
f32 sinApprox(f32);
extern f32 D_80007DB4;

/* Writes a 4x4 row-major rotation matrix about the Y axis for the angle (radians) into mtx. */ void func_8004BA8C(f32 *mtx, f32 a) {
    f32 sinA;
    f32 cosA;

    sinA = sinApprox(a);
    cosA = __cosf(a);
    mtx[0] = cosA;
    mtx[1] = 0.0f;
    mtx[2] = -sinA;
    mtx[3] = 0.0f;
    mtx[4] = 0.0f;
    mtx[5] = 1.0f;
    mtx[6] = 0.0f;
    mtx[7] = 0.0f;
    mtx[8] = sinA;
    mtx[9] = 0.0f;
    mtx[10] = cosA;
    mtx[11] = 0.0f;
    mtx[12] = 0.0f;
    mtx[13] = 0.0f;
    mtx[14] = 0.0f;
    mtx[15] = 1.0f;
}

