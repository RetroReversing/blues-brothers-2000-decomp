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

s32 isPlayerVulnerable(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK pursuerSidestepDone;
extern M2C_UNK endPlayerHitAnim;

/* If the target is vulnerable, switches the pursuer into its chase state and the target into a pursued state, linking the two and saving each previous state handler. */ s32 func_8005FD88(void *pursuer, void *target) {
    M2C_UNK *targetPrevState;
    M2C_UNK *pursuerPrevState;

    if (isPlayerVulnerable(target, 1, 1, 1) == 0) {
    } else {
        pursuerPrevState = M2C_FIELD(pursuer, M2C_UNK **, 0x9C);
        M2C_FIELD(pursuer, M2C_UNK **, 0x9C) = &endPlayerHitAnim;
        M2C_FIELD(pursuer, M2C_UNK **, 0xD8) = pursuerPrevState;
        actorSetAnim(pursuer, 0x19, 0x100);
        M2C_FIELD(pursuer, s32 *, 0xC0) = 1;
        targetPrevState = M2C_FIELD(target, M2C_UNK **, 0x9C);
        M2C_FIELD(target, M2C_UNK **, 0x9C) = &pursuerSidestepDone;
        M2C_FIELD(target, void **, 0xA8) = pursuer;
        M2C_FIELD(target, s32 *, 0x64) = 0x32;
        M2C_FIELD(target, M2C_UNK **, 0xD8) = targetPrevState;
        return 1;
    }
    return 0;
}

