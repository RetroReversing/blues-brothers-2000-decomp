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

M2C_UNK gameFlagOp(M2C_UNK, M2C_UNK);            /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
f32 getCameraTargetDist(void *, M2C_UNK, M2C_UNK);        /* extern */

/* Per-frame update for a spinning pickup: sets its draw flags and spins it, and when the player is within 100 units it plays a pickup sound, sets game flag 0x1C and calls the actor's callback at +0xA0. */ void func_8001C124(void *actor) {
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 1, 1, 0);
    spinYawByCamSpeed(actor);
    if ((s32) getCameraTargetDist(actor, 0x42C80000, 0) < 0x64) {
        playSpatialSound(0xB, 0x3E8, actor);
        gameFlagOp(0x200, 0x1C);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

