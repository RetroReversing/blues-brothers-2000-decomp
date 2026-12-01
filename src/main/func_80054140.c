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

s32 findActorByKey(M2C_UNK, M2C_UNK);
M2C_UNK stopSoundById(M2C_UNK);
s32 tickActorTimerExpired(void *);

/* Per-frame dialog wait: the first call sets a 1000-tick timer. Each frame it runs the update hook at +0xA0 while actor key 0x800 exists, and when the timer runs out it stops the sound and runs the hook again. */
void func_80054140(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x64) = 0x3E8;
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
    }
    if (findActorByKey(0x800, 0) != 0) {
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
    if (tickActorTimerExpired(actor) != 0) {
        stopSoundById(0x12345678);
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}
