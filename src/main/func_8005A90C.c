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

extern f64 D_80008570;
extern void *gPlayerActor;
extern s32 gDistToPlayer;

/* Returns 1-3 when the player's state and distance threaten a wave enemy (1 for an attack window, 2 or 3 for other states), else 0. */ s32 func_8005A90C(void) {
    s32 playerState;
    s32 var_v0;

    playerState = (*(s32 *)((s8 *)gPlayerActor + 0xD0));
    if ((playerState == 0xD) || (((*(s32 *)((s8 *)gPlayerActor + 0xD0))) == 0x13)) {
        if (D_80008570 < (f64) (*(f32 *)((s8 *)gPlayerActor + 0xDC))) {
            if (gDistToPlayer < 0xC8) {
                return 1;
            }
            goto block_6;
        }
        goto block_6;
    }
block_6:
    if (((*(s32 *)((s8 *)gPlayerActor + 0xD0)) == 0x12) && (gDistToPlayer < 0xC8)) {
        return 2;
    }
    if (((*(s32 *)((s8 *)gPlayerActor + 0xD0)) == 0x2C) && (gDistToPlayer < 0xC8)) {
        return 3;
    }
    return 0;
}

