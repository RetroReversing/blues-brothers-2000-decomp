#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
void *respawnTableActor();                              /* extern */
extern void *wandererCloneActor;
extern void *gWandererActor;

/* Creates a clone of the wanderer actor on first use, then ticks it and fires its callback when its timer runs out. */ s32 func_8007DB44(void) {
    volatile u64 scratch[4];
    void *wanderer;
    void *clone;

    if (wandererCloneActor == NULL) {
        wanderer = gWandererActor;
        clone = respawnTableActor();
        if (clone == NULL) {
            return 0;
        }
        M2C_FIELD(clone, f32 *, 4) = (f32) M2C_FIELD(wanderer, f32 *, 4);
        M2C_FIELD(clone, f32 *, 8) = (f32) M2C_FIELD(wanderer, f32 *, 8);
        M2C_FIELD(clone, f32 *, 0xC) = (f32) M2C_FIELD(wanderer, f32 *, 0xC);
        wandererCloneActor = clone;
        M2C_FIELD(clone, s32 *, 0x10) = (s32) M2C_FIELD(wanderer, s32 *, 0x10);
        actorSetVelocityFromYaw(clone, 0x190);
        M2C_FIELD(clone, s32 *, 0x64) = 0x46;
        M2C_FIELD(clone, s32 *, 0x90) = (s32) (M2C_FIELD(wanderer, s32 *, 0x90) + 2);
    } else {
        clone = wandererCloneActor;
    }
    if (tickActorTimerExpired(clone) != 0) {
        M2C_FIELD(clone, s32 *, 0x64) = 0;
        actorApplyVelocity(clone);
        animStepKeys(clone);
        M2C_FIELD(clone, M2C_UNK (**)(void *), 0x98)(clone);
    }
    return 0;
}

