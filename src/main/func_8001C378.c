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

M2C_UNK gameFlagOp(M2C_UNK, s32);                /* extern */
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK spinYawByCamSpeed();                            /* extern */
f32 getCameraTargetDist(void *, f32, M2C_UNK);        /* extern */

/* Per-frame update for a spawned trigger effect: when its timer runs out and the camera target is within 100 units, it sets the effect's game flag, plays a sound and calls its on-trigger callback. */ void func_8001C378(void *effect) {
    M2C_FIELD(effect, s32 *, 0) = 0x101;
    spinYawByCamSpeed();
    if (tickActorTimerExpired(effect) != 0) {
        M2C_FIELD(effect, s32 *, 0x64) = 0;
        if ((s32) getCameraTargetDist(effect, 100.0f, 0) < 0x64) {
            gameFlagOp(0x200, M2C_FIELD(effect, s32 *, 0x70));
            playSpatialSound(0xB, 0x3E8, effect);
            M2C_FIELD(effect, M2C_UNK (**)(void *), 0xA0)(effect);
        }
    }
}

