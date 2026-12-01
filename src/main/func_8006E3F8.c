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
s32 animStepKeys(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 checkActorStageChange(void *);                          /* extern */

/* On first call sets the actor's idle timers to 400, then picks a random idle animation each time a step finishes and the actor is not busy. */ void func_8006E3F8(void *actor) {

    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x34) = 0x190;
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x38) = 0x190;
        M2C_FIELD(actor, s32 *, 0x3C) = M2C_FIELD(actor, s32 *, 0x34);
    }
    if ((checkActorStageChange(actor) == 0) && (animStepKeys(actor) != 0)) {
        if (randomRange(0, 0x14) != 0) {
            actorSetAnimIfChanged(actor, 1, 0x100);
        } else if (randomRange(0, 5) != 0) {
            actorSetAnimIfChanged(actor, 0x18, 0x100);
        } else if (randomRange(0, 1) != 0) {
            actorSetAnimIfChanged(actor, 0x1A, 0x100);
        } else {
            actorSetAnimIfChanged(actor, 0x22, 0x100);
        }
    }
}

