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
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
s32 animStepKeys();                                /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */

/* When the animation ends, restores the saved hook at 0xD8, plays anim 0x55, shifts x by +/-0x2000 at random and sets a 0x96 speed. */ void func_8005FBE4(void *actor) {
    s32 nextHook;
    s32 sidePos;

    if (animStepKeys() != 0) {
        nextHook = M2C_FIELD(actor, s32 *, 0xD8);
        M2C_FIELD(actor, s32 *, 0xD8) = 0;
        M2C_FIELD(actor, s32 *, 0x9C) = nextHook;
        actorSetAnim(actor, 0x55, 0x100);
        if (randomRange(0, 0x64) >= 0x33) {
            sidePos = M2C_FIELD(actor, s32 *, 0x10) + 0x2000;
        } else {
            sidePos = M2C_FIELD(actor, s32 *, 0x10) - 0x2000;
        }
        M2C_FIELD(actor, s32 *, 0x10) = sidePos;
        actorSetVelocityFromYaw(actor, 0x96);
    }
}

