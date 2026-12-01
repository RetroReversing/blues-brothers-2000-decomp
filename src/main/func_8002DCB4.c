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

f32 absF32(f32);                       /* extern */
extern f64 D_80001210;

/* Zeroes near-zero entries in the top-left 2x2 block of a 3x3 float matrix (rows are 12 bytes). */ void func_8002DCB4(s32 mtx) {
    M2C_UNK32 *elem;
    f64 epsilon;
    s32 elemOffset;
    s32 col;
    s32 rowOffset;
    s32 row;

    epsilon = D_80001210;
    row = 0;
    rowOffset = 0;
    do {
        col = 0;
        elemOffset = rowOffset;
loop_2:
        elem = mtx + elemOffset;
        do { if ((f64) absF32(*(f32 *)elem) < epsilon) {
            *elem = 0;
        } } while (0);
        col += 1;
        elemOffset += 4;
        if (col < 2) {
            goto loop_2;
        }
        row += 1;
        rowOffset += 0xC;
    } while (row < 2);
}


