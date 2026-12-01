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

M2C_UNK spawnSparkle(void *);                      /* extern */
s32 approachAngle(s32, s32, M2C_UNK);               /* extern */
s32 wrapAngle16(M2C_UNK);                         /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
M2C_UNK spawnEffectByKind(void *);                      /* extern */
extern f32 D_80000A7C;
extern f64 D_80000A80;

/* Per-frame update for a spinning pickup actor: eases its yaw toward a target that flips between the two ends of its swing, spins it, scales it by its timer, and when the timer expires spawns sparkles and runs its end callback. */ void func_800184D0(void *actor) {
    M2C_UNK unused;
    s32 scale;
    s32 angle;
    s32 i;

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, f32 *, 8) = (f32) (M2C_FIELD(actor, f32 *, 8) + D_80000A7C);
        M2C_FIELD(actor, s32 *, 0x84) = wrapAngle16(0x1FFF);
    }
    angle = approachAngle(M2C_FIELD(actor, s32 *, 0x84), M2C_FIELD(actor, s32 *, 0x18), 0x578);
    M2C_FIELD(actor, s32 *, 0x18) = angle;
    if (angle == M2C_FIELD(actor, s32 *, 0x84)) {
        if (M2C_FIELD(actor, s32 *, 0x84) == wrapAngle16(0x1FFF))
        {
          M2C_FIELD(actor, s32 *, 0x84) = wrapAngle16(-0x1FFF);
        }
        else
        {
          M2C_FIELD(actor, s32 *, 0x84) = wrapAngle16(0x1FFF);
        }
    }
    if (M2C_FIELD(actor, s32 *, 0x64) < 0x12C) {
        M2C_FIELD(actor, s32 *, 0) = 0x101;
    }
    spinYawByCamSpeed(actor);
    spinYawByCamSpeed(actor);
    spinYawByCamSpeed(actor);
    spinYawByCamSpeed(actor);
    spinYawByCamSpeed(actor);
    scale = (s32) (f32) ((f64) M2C_FIELD(actor, s32 *, 0x64) * D_80000A80);
    M2C_FIELD(actor, s32 *, 0x34) = scale;
    M2C_FIELD(actor, s32 *, 0x38) = scale;
    M2C_FIELD(actor, s32 *, 0x3C) = scale;
    if (tickActorTimerExpired(actor) != 0) {
        spawnEffectByKind(actor);
        i = 0;
        do {
            spawnSparkle(actor);
            i += 1;
        } while (i < 4);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

