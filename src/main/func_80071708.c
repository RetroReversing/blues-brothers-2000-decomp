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
M2C_UNK actorSetAnimIfChanged(void *, s32, M2C_UNK);        /* extern */

/* Advances the actor's animation frame after a random delay of 1 to 4 ticks, starting from field 0xD0, and holds the frame near 0x144 once it runs past 0x147. */ /* Advances the actor's animation frame at random intervals of 1 to 4 ticks, from the start frame in field 0xD0 up to frame 0x144, and restarts the animation when the keys finish. */ void func_80071708(void *self) {
    s32 animDone;
    s32 frame;

    if (M2C_FIELD(self, s32 *, 0x7C) == 0) {
        M2C_FIELD(self, s32 *, 0x7C) = (s32) M2C_FIELD(self, s32 *, 0xD0);
        M2C_FIELD(self, s32 *, 0x8C) = randomRange(1, 4);
    }
    animDone = animStepKeys(self);
    M2C_FIELD(self, s32 *, 0x70) = animDone;
    if (animDone != 0) {
        M2C_FIELD(self, s32 *, 0x8C) = (s32) (M2C_FIELD(self, s32 *, 0x8C) - 1);
    }
    if (M2C_FIELD(self, s32 *, 0x8C) <= 0) {
        M2C_FIELD(self, s32 *, 0x8C) = randomRange(1, 4);
        frame = M2C_FIELD(self, s32 *, 0x7C) + 1;
        M2C_FIELD(self, s32 *, 0x7C) = frame;
        if (frame >= 0x147) {
            M2C_FIELD(self, s32 *, 0x7C) = 0x144;
        }
        actorSetAnimIfChanged(self, M2C_FIELD(self, s32 *, 0x7C), 0x100);
    }
}

