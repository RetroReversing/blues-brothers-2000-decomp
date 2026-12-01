#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

extern f32 D_800097A4;

/* Returns the derivative of the Y component of a cubic spline segment at parameter t. */ f32 func_80080EEC(void *coeffs, f32 t) {
    return (M2C_FIELD(coeffs, f32 *, 0x10) * D_800097A4 * (t * t)) + (2.0f * M2C_FIELD(coeffs, f32 *, 0x14) * t) + M2C_FIELD(coeffs, f32 *, 0x18);
}

