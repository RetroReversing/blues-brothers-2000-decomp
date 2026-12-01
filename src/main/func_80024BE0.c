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

M2C_UNK mat3Multiply(s32, M2C_UNK, s32 *);         /* extern */
s32 sinAngle(M2C_UNK);                         /* extern */
s32 cosAngle(M2C_UNK);                         /* extern */

/* Builds a 3x3 fixed-point rotation about the Z axis for angle and multiplies it onto m, storing the result in out. */ void func_80024BE0(s32 out, M2C_UNK m, M2C_UNK angle) {
    s32 rot[9];
    s32 cosA;
    s32 sinA;

    cosA = cosAngle(angle);
    sinA = sinAngle(angle);
    rot[0] = cosA;
    rot[1] = -sinA;
    rot[2] = 0;
    rot[3] = sinA;
    rot[4] = cosA;
    rot[5] = 0;
    rot[6] = 0;
    rot[7] = 0;
    rot[8] = 0x7FFF;
    mat3Multiply(out, m, rot);
}

