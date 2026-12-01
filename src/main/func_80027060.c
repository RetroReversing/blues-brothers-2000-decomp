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

typedef struct { u32 w0; u32 w1; } Gfx;
extern Gfx *D_80177E18;

/* Appends an F3D set-primitive-color command (0xFA) with RGBA packed into the second word to the display list. */ void func_80027060(s32 red, s32 green, s32 blue, s32 alpha) {
    Gfx *cmd;

    cmd = D_80177E18++;
    cmd->w0 = 0xFA000000;
    cmd->w1 = (u32) ((red << 0x18) | ((green & 0xFF) << 0x10) | ((blue & 0xFF) << 8) | (alpha & 0xFF));
}

