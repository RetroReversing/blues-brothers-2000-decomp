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

M2C_UNK setPlayerDefaultTimer();                            /* extern */
M2C_UNK spawnWaveTextFx(void *);                      /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
s32 animStepKeys();                                /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 gFrameScale;
extern s32 gAltActorStateFlag;
extern M2C_UNK updateWaveTextWait;

/* Wave text active state: counts down its timer, respawns a spawnWaveTextFx effect every 0x19 ticks, plays animation 0x89 once keys finish, and hands over to updateWaveTextWait when its timer expires. */ /* Wave text active state: counts down its timer, respawns the wave text actor every 0x19 ticks, switches the animation when keys finish, and hands over to updateWaveTextWait when its own timer expires. */ void func_8000F0DC(void *self) {
    s32 timer;
    s32 animDone;

    animDone = animStepKeys();
    timer = M2C_FIELD(self, s32 *, 0x7C) - gFrameScale;
    M2C_FIELD(self, s32 *, 0x7C) = timer;
    if (timer < 0) {
        M2C_FIELD(self, s32 *, 0x7C) = 0x19;
        spawnWaveTextFx(self);
    }
    if (animDone != 0) {
        actorSetAnimIfChanged(self, 0x89, 0x100);
    }
    gAltActorStateFlag = M2C_FIELD(self, s32 *, 0x64);
    if (tickActorTimerExpired(self) != 0) {
        gAltActorStateFlag = 0;
        M2C_FIELD(self, M2C_UNK **, 0x9C) = &updateWaveTextWait;
    }
    setPlayerDefaultTimer();
}

