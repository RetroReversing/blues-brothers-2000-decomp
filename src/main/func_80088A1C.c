#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in updateDualTimerActor in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK snapPlayerToTopPriorityActor(void *);                      /* extern */
M2C_UNK spawnTextBoxEffect(M2C_UNK);                     /* extern */
extern s32 gWipeHeight;
extern s32 gPauseAllowed;
extern s32 gFrameScale;

/* Per-frame update for an actor with two countdown timers (fields 0x70 and 0x74) that fire handlers 3 and 4 at zero; the actor's own timer then runs its finish handlers. */ void func_80088A1C(void *actor) {
    s32 timerA;
    s32 timerB;
    s32 frameScale;

    timerA = M2C_FIELD(actor, s32 *, 0x70);
    frameScale = gFrameScale;
    do { gPauseAllowed = 0; } while (0);
    timerB = M2C_FIELD(actor, s32 *, 0x74);
    timerA = timerA - frameScale;
    timerB = timerB - frameScale;
    M2C_FIELD(actor, s32 *, 0x70) = timerA;
    M2C_FIELD(actor, s32 *, 0x74) = timerB;
    if (timerA <= 0) {
        spawnTextBoxEffect(3);
        M2C_FIELD(actor, s32 *, 0x70) = 0xF4240;
    }
    if (M2C_FIELD(actor, s32 *, 0x74) <= 0) {
        spawnTextBoxEffect(4);
        M2C_FIELD(actor, s32 *, 0x74) = 0xF4240;
    }
    gWipeHeight = 0x1E;
    if (tickActorTimerExpired(actor) != 0) {
        setScreenFade(1, 0);
        snapPlayerToTopPriorityActor(actor);
    }
}

