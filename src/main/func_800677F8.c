#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G8 -mips2 -O2, tried by autopilot */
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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK actorApplyVelocity();                            /* extern */
extern f32 risingSpeed;

/* Moves a rising sprite each frame: it climbs by risingSpeed, wobbles sideways, counts down its life, and calls its expire callback once the life runs low. */ void func_800677F8(void *sprite) {
    f32 newX;

    actorApplyVelocity();
    M2C_FIELD(sprite, f32 *, 8) = (f32) (M2C_FIELD(sprite, f32 *, 8) + risingSpeed);
    newX = M2C_FIELD(sprite, f32 *, 4) + (f32) randomRange(-5, 5);
    M2C_FIELD(sprite, s32 *, 0x5C) = (s32) (M2C_FIELD(sprite, s32 *, 0x5C) - 8);
    M2C_FIELD(sprite, f32 *, 4) = newX;
    if (M2C_FIELD(sprite, s32 *, 0x90) != 0) {
        M2C_FIELD(sprite, s32 *, 0x70) = (s32) (M2C_FIELD(sprite, s32 *, 0x70) + 5);
    }
    if (M2C_FIELD(sprite, s32 *, 0x5C) < 4) {
        M2C_FIELD(sprite, M2C_UNK (**)(void *), 0xA0)(sprite);
    }
}

