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
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK updateWaveTextActive;

/* Waits for the wave-text actor's flag bit 2, then plays its cue sound, starts its animation, and switches it to updateWaveTextActive with a timer of 0xBB8. */ /* Waits for the wave-text actor's flag bit 2, then plays its cue sound, starts its animation, and switches it to updateWaveTextActive with a 3000-frame timer. */ void func_8001BBB4(void *actor) {
    gameFlagOp(0x300, 0x22);
    if (M2C_FIELD(actor, s32 *, 0xC0) & 2) {
        gameFlagOp(0x200, 0x22);
        playSpatialSound(5, 0x3E8, actor);
        actorSetAnim(actor, 0x8A, 0x100);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextActive;
        M2C_FIELD(actor, s32 *, 0x64) = 0xBB8;
    }
}

