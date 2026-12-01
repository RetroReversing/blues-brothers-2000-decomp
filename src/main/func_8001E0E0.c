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

M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK applyAcceleration();                            /* extern */
extern f32 D_80000D44;
extern s32 gFrameScale;

/* Applies a fixed downward speed and moves the actor, then advances its timer by the frame scale and calls its end callback once the timer passes the limit. */ void func_8001E0E0(void *actor) {
    s32 timer;
    s32 timerDown;

    M2C_FIELD(actor, f32 *, 0xB0) = (f32) (-1600.0f);
    M2C_FIELD(actor, s32 *, 0xAC) = 0;
    M2C_FIELD(actor, s32 *, 0xB4) = 0;
    applyAcceleration(actor);
    applyVelocity(actor);
    if (M2C_FIELD(actor, f32 *, 0x54) > 0.0f) {
        timer = M2C_FIELD(actor, s32 *, 0x14) + (gFrameScale << 8);
        M2C_FIELD(actor, s32 *, 0x14) = timer;
        if (timer < 0x3FFD) {
            return;
        }
        goto block_4;
    }
    timerDown = M2C_FIELD(actor, s32 *, 0x14) - (gFrameScale << 8);
    M2C_FIELD(actor, s32 *, 0x14) = timerDown;
    if (timerDown < -0x3FFC) {
block_4:
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

