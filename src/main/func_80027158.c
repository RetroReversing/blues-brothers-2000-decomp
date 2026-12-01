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

extern s32 gTextPenX;
extern s32 gTextPenY;
extern s32 gTextLineY;

/* Sets the text pen X, and the pen Y and line Y to 18 + 13 * ((row - 18) / 10), i.e. the text line for row. */ void func_80027158(s32 penX, s32 row) {
    s32 penY;

    gTextPenX = penX;
    penY = ((row - 0x12) / 10) + (((row - 0x12) / 10) * 0xC) + 0x12;
    gTextPenY = penY;
    gTextLineY = penY;
}

