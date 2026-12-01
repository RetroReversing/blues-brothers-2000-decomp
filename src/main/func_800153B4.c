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

s32 randomAngleStep();                                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern M2C_UNK noopEffectUpdate;

/* Spawns effect 0x99 at the given actor's position with a random facing angle and a no-op update hook. */ /* Spawns effect 0x99 at the given actor's position with a random facing angle and a 1000-tick lifetime. */ void *func_800153B4(void *arg0) {
    void *effect;

    effect = spawnImageEffect(0x99);
    M2C_FIELD(effect, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(effect, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(effect, s32 *, 0x10) = randomAngleStep();
    M2C_FIELD(effect, M2C_UNK **, 0x9C) = &noopEffectUpdate;
    M2C_FIELD(effect, s32 *, 0x64) = 0x3E8;
    syncActorPrevPos(effect);
    return effect;
}

