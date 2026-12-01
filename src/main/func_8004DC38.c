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

f32 matrixDeterminant4();
s32 matrixAdjugate4();
s32 debugPrintf();
extern char D_80007E00[];

/* Divides all 16 elements of a 4x4 matrix by its determinant, the last step of a matrix inverse. Logs an error when the determinant is zero. */ void func_8004DC38(s32 unused, void *m) {
    f32 det;

    matrixAdjugate4();
    det = matrixDeterminant4(m);
    if ((f64) det == 0.0) {
        debugPrintf(D_80007E00);
    }
    M2C_FIELD(m, f32 *, 0) = (f32) (M2C_FIELD(m, f32 *, 0) / det);
    M2C_FIELD(m, f32 *, 4) = (f32) (M2C_FIELD(m, f32 *, 4) / det);
    M2C_FIELD(m, f32 *, 8) = (f32) (M2C_FIELD(m, f32 *, 8) / det);
    M2C_FIELD(m, f32 *, 0xC) = (f32) (M2C_FIELD(m, f32 *, 0xC) / det);
    M2C_FIELD(m, f32 *, 0x10) = (f32) (M2C_FIELD(m, f32 *, 0x10) / det);
    M2C_FIELD(m, f32 *, 0x14) = (f32) (M2C_FIELD(m, f32 *, 0x14) / det);
    M2C_FIELD(m, f32 *, 0x18) = (f32) (M2C_FIELD(m, f32 *, 0x18) / det);
    M2C_FIELD(m, f32 *, 0x1C) = (f32) (M2C_FIELD(m, f32 *, 0x1C) / det);
    M2C_FIELD(m, f32 *, 0x20) = (f32) (M2C_FIELD(m, f32 *, 0x20) / det);
    M2C_FIELD(m, f32 *, 0x24) = (f32) (M2C_FIELD(m, f32 *, 0x24) / det);
    M2C_FIELD(m, f32 *, 0x28) = (f32) (M2C_FIELD(m, f32 *, 0x28) / det);
    M2C_FIELD(m, f32 *, 0x2C) = (f32) (M2C_FIELD(m, f32 *, 0x2C) / det);
    M2C_FIELD(m, f32 *, 0x30) = (f32) (M2C_FIELD(m, f32 *, 0x30) / det);
    M2C_FIELD(m, f32 *, 0x34) = (f32) (M2C_FIELD(m, f32 *, 0x34) / det);
    M2C_FIELD(m, f32 *, 0x38) = (f32) (M2C_FIELD(m, f32 *, 0x38) / det);
    M2C_FIELD(m, f32 *, 0x3C) = (f32) (M2C_FIELD(m, f32 *, 0x3C) / det);
}

