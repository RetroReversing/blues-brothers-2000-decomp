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

f32 actorDistToCamTarget(void *, M2C_UNK);                 /* extern */
M2C_UNK playerTakeHit(void *);                      /* extern */
s32 updateBoxHitTimer(void *, M2C_UNK);                 /* extern */
extern f32 D_80009188;
extern s32 gPauseAllowed;

/* Actor update: while pausing is blocked it runs the actor's idle callback; otherwise, if the actor is within 200 units of the camera target, it hits the player and clears the actor's timer. */ /* Actor update: while pausing is blocked it runs the actor's idle callback; otherwise, if the player is within 200 units of the camera target, it hits the player and clears the actor's timer. */ void func_80073FC8(void *actor) {
    if (gPauseAllowed == 0) {
        M2C_FIELD(actor, M2C_UNK (**)(), 0xA0)();
        return;
    }
    if ((updateBoxHitTimer(actor, 1) == 0) && (actorDistToCamTarget(actor, 0) < D_80009188)) {
        playerTakeHit(actor);
        M2C_FIELD(actor, s32 *, 0x64) = 0;
    }
}

