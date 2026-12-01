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
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 kScrollLowerMargin;
extern s32 gCamSpeedScale[];

/* Moves the actor down by the camera scroll speed and calls its +0xA0 callback once it passes the lower limit. */ void func_80016F64(void *actor) {
    f32 scrollY;

    scrollY = M2C_FIELD(actor, f32 *, 8) - (f32) (gCamSpeedScale[0] * 0xA);
    M2C_FIELD(actor, f32 *, 8) = scrollY;
    if (scrollY < (M2C_FIELD(actor, f32 *, 0x44) - kScrollLowerMargin)) {
        M2C_FIELD(actor, M2C_UNK (**)(), 0xA0)();
    }
}

