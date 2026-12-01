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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 animStepKeys(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
extern f32 gIdleYOffset;

/* Idle update: on first run lowers the actor by gIdleYOffset; steps its animation and, when the hold timer runs out, flips between animations 0xB3 and 0xB4 and picks a new random hold of 1–4. */ void func_8006AF74(void *actor) {
    s32 animFinished;

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(1, 4);
        M2C_FIELD(actor, f32 *, 8) = (f32) (M2C_FIELD(actor, f32 *, 8) - gIdleYOffset);
    }
    animFinished = animStepKeys(actor);
    M2C_FIELD(actor, s32 *, 0x70) = animFinished;
    if (animFinished != 0) {
        M2C_FIELD(actor, s32 *, 0x8C) = (s32) (M2C_FIELD(actor, s32 *, 0x8C) - 1);
    }
    if (M2C_FIELD(actor, s32 *, 0x8C) == 0) {
        if (M2C_FIELD(actor, s32 *, 0xD0) == 0xB3) {
            actorSetAnimIfChanged(actor, 0xB4, 0x100);
        } else {
            actorSetAnimIfChanged(actor, 0xB3, 0x100);
        }
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(1, 4);
    }
}

