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

M2C_UNK spawnTimedSpriteEffect(void *);                      /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 tickActorTimerExpired();                                /* extern */

/* Per-frame update for a repeating sprite emitter: clears its state field each frame and, when its timer runs out, spawns a timed sprite effect and re-arms the timer with a random 100-300 frame delay. */ void func_8001E4BC(void *emitter) {
    M2C_FIELD(emitter, s32 *, 0x68) = -1;
    if (tickActorTimerExpired() != 0) {
        spawnTimedSpriteEffect(emitter);
        M2C_FIELD(emitter, s32 *, 0x64) = randomRange(0x64, 0x12C);
    }
}

