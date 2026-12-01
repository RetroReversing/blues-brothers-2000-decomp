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

s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK playerTakeHit(void *);                      /* extern */
s32 isPlayerVulnerable(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
s32 updateDistanceCull();                                /* extern */
s16 fixedSin(s32);                                      /* extern */
extern f32 D_8000930C;
extern s32 gTextWaveTime;
extern f32 gPursuitRange;

/* Per-frame update for a hovering attacker: applies a sine bob offset, steps its animation, and when it is close and the player is vulnerable it hits the player once per cooldown. */ void func_80077E80(void *actor) {
    f32 pursuitRange;

    if (updateDistanceCull() == 0) {
        pursuitRange = gPursuitRange;
        M2C_FIELD(actor, s32 *, 0x18) = (s32) ((s32) (fixedSin((gTextWaveTime * 0xFA) & 0xFFFE) * 7) >> 3);
        animStepKeys(actor);
        if ((pursuitRange < 500.0f) && (isPlayerVulnerable(actor, 1, 0, 0) != 0) && (tickActorTimerExpired(actor) != 0)) {
            M2C_FIELD(actor, s32 *, 0x64) = 0x64;
            playerTakeHit(actor);
        }
    }
}

