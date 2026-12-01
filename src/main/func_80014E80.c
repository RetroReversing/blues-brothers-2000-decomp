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

extern s32 gFrameScale;

/* Advances an image effect one frame: moves it by its per-frame step, counts down its life, and calls its end handler at zero. */ void func_80014E80(void *effect) {
    s32 step;

    step = gFrameScale * 8;
    M2C_FIELD(effect, s32 *, 0x5C) = (s32) (M2C_FIELD(effect, s32 *, 0x5C) - (gFrameScale * 4));
    M2C_FIELD(effect, s32 *, 0x34) = (s32) (M2C_FIELD(effect, s32 *, 0x34) + step);
    M2C_FIELD(effect, s32 *, 0x38) = (s32) (M2C_FIELD(effect, s32 *, 0x38) + (gFrameScale * 6));
    M2C_FIELD(effect, s32 *, 0x3C) = (s32) (M2C_FIELD(effect, s32 *, 0x3C) + step);
    if (M2C_FIELD(effect, s32 *, 0x5C) <= 0) {
        M2C_FIELD(effect, M2C_UNK (**)(void *, s32, void *), 0xA0)(effect, step, effect);
    }
}

