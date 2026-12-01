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

/* Moves the text pen to x and to the given line (13 pixels per line, starting at y=18). */ void func_800271A8(s32 x, s32 line) {
    s32 y;

    gTextPenX = x;
    y = (line * 0xD) + 0x12;
    gTextPenY = y;
    gTextLineY = y;
}

