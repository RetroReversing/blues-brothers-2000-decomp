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

s32 randomValue();                                /* extern */
M2C_UNK playerTakeHit(s32);                         /* extern */
s32 advanceAnimFrame(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK enterActorState(void *, M2C_UNK *);           /* extern */
M2C_UNK spawnCaponeProjectile(void *);                      /* extern */
extern s32 gPlayerActor;
extern M2C_UNK updatePursuit;
extern M2C_UNK stepSplineActor;

/* Per-frame Capone attack update: when the fire flag is set, plays a random shoot animation, spawns a projectile and hits the player; otherwise moves to the next state when the animation ends. */ void func_80058FA8(void *actor) {
    M2C_UNK *nextState;

    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        if (randomValue() & 1) {
            actorSetAnimIfChanged(actor, 0x42, 0x180);
        } else {
            actorSetAnimIfChanged(actor, 0x41, 0x180);
        }
        spawnCaponeProjectile(actor);
        playerTakeHit(gPlayerActor);
        return;
    }
    if (M2C_FIELD(actor, s32 *, 0xC0) & ~1) {
        nextState = &updatePursuit;
        enterActorState(actor, nextState);
    } else if (advanceAnimFrame(actor) != 0) {
        nextState = &stepSplineActor;
        enterActorState(actor, nextState);
    }
}

