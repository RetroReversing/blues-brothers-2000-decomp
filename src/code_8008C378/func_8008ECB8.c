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

f32 sinApprox(f32);

/* Returns the spin offset for the remaining steps (count at +0xAA minus the step at +0xB6), stored at +0x68; returns 0 once no steps are left. */ f32 func_8008ECB8(void *effect) {
    f32 spinOffset;
    f32 amount;
    s32 stepsLeft;

    stepsLeft = M2C_FIELD(effect, u16 *, 0xAA) - M2C_FIELD(effect, u8 *, 0xB6);
    if (stepsLeft <= 0) {
        spinOffset = 0.0f;
    } else {
        amount = sinApprox((f32) stepsLeft * M2C_FIELD(effect, f32 *, 0xDC)) * M2C_FIELD(effect, f32 *, 0x20);
        M2C_FIELD(effect, f32 *, 0x68) = amount;
        spinOffset = amount;
    }
    return spinOffset;
}

