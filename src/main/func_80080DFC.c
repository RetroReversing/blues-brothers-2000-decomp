#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips2 -O2, tried by autopilot */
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

/* Evaluates the X component of a cubic spline segment at parameter t, using four coefficients in order from t^3 down to the constant term. */ f32 func_80080DFC(void *coeffs, f32 t) {
    f32 tSq;

    tSq = t * t;
    return (M2C_FIELD(coeffs, f32 *, 0) * (t * tSq)) + (M2C_FIELD(coeffs, f32 *, 4) * tSq) + (M2C_FIELD(coeffs, f32 *, 8) * t) + M2C_FIELD(coeffs, f32 *, 0xC);
}

