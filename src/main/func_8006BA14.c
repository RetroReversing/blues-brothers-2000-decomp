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

M2C_UNK animStepKeys();                            /* extern */
M2C_UNK actorSetAnimIfChanged(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK stepActorAlongSpline;

/* Steps the actor's keys; once its flag at 0x6C is set, hands its per-frame callback to stepActorAlongSpline and sets the walk animation. */ s32 func_8006BA14(void *actor) {
    animStepKeys(actor);
    if (M2C_FIELD(actor, s32 *, 0x6C) != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0xD8) = &stepActorAlongSpline;
        M2C_FIELD(actor, s32 *, 0x78) = 7;
        actorSetAnimIfChanged(actor, M2C_FIELD(actor, s32 *, 0x74) + 7, 0x100);
    }
    return 0;
}

