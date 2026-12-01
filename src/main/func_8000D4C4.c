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

s32 tickActorTimerExpired();                                /* extern */
extern f32 gSpriteBurstSinkStep;
extern M2C_UNK updateSpriteBurstActor;

/* Lowers a sprite burst by a fixed step each frame until it reaches its rest height, then switches back to updateSpriteBurstActor. */ void func_8000D4C4(void *actor) {
    f32 newHeight;
    f32 restHeight;

    if (tickActorTimerExpired() != 0) {
        newHeight = M2C_FIELD(actor, f32 *, 8) - gSpriteBurstSinkStep;
        restHeight = M2C_FIELD(actor, f32 *, 0x44);
        M2C_FIELD(actor, f32 *, 8) = newHeight;
        if (newHeight <= restHeight) {
            M2C_FIELD(actor, s32 *, 0x64) = 0x96;
            M2C_FIELD(actor, f32 *, 8) = restHeight;
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSpriteBurstActor;
        }
    }
}

