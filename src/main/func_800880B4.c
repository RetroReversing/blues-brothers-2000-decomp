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

/* Advances the actor's keyframes, then switches to the alternate animation (+0x84) when the flag at +0xC0 is set, otherwise to the default (+0x88). */ void func_800880B4(void *actor) {
    s32 animId;
    void *target;

    animStepKeys();
    if (M2C_FIELD(actor, s32 *, 0xC0) != 0) {
        target = actor;
        animId = M2C_FIELD(target, s32 *, 0x84);
    } else {
        target = actor;
        animId = M2C_FIELD(target, s32 *, 0x88);
    }
    actorSetAnimIfChanged(target, animId, 0x100);
}

