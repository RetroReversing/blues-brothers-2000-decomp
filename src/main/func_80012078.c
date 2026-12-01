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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 tickActorTimerExpired();                                /* extern */
extern f32 D_80000784;

/* Per-frame update for a jittered sprite effect: while its life counter (0x5C) lasts, it shakes X by up to 3 units, advances its phase and spins; otherwise it calls the end callback at 0xA0. */ void func_80012078(void *effect) {
    f32 jitteredX;

    if ((tickActorTimerExpired() != 0) || (M2C_FIELD(effect, s32 *, 0x5C) < 4)) {
        M2C_FIELD(effect, M2C_UNK (**)(void *), 0xA0)(effect);
        return;
    }
    M2C_FIELD(effect, f32 *, 8) = (f32) (M2C_FIELD(effect, f32 *, 8) + D_80000784);
    jitteredX = M2C_FIELD(effect, f32 *, 4) + (f32) randomRange(-3, 3);
    M2C_FIELD(effect, s32 *, 0x5C) = (s32) (M2C_FIELD(effect, s32 *, 0x5C) - 3);
    M2C_FIELD(effect, s32 *, 0x18) = (s32) (M2C_FIELD(effect, s32 *, 0x18) + 0x80);
    M2C_FIELD(effect, f32 *, 4) = jitteredX;
}

