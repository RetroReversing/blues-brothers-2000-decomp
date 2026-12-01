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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 wrapAngle16(s32);                             /* extern */
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK updateWandererClone();                            /* extern */
extern void *gCameraRig;
extern void *gPlayerActor;
extern void *wandererCloneActor;
extern void *gWandererActor;
extern s16 D_801705F4;
extern s16 gWandererReset;

/* Patrol actor: spawns one on first use, steers it on a random heading near the camera rig, and turns both patrol actors around after a timed run. */ s32 func_8007D860(void) {
    volatile u64 scratch[4];
    void *partner;
    void *actor;

    if (gWandererActor == NULL) {
        actor = spawnModelActor(1, 0, 0, 0);
        { M2C_FIELD(actor, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, const f32 *, 4); }
        M2C_FIELD(actor, f32 *, 8) = (f32) M2C_FIELD(gPlayerActor, const f32 *, 8);
        gWandererActor = actor;
        M2C_FIELD(actor, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, const f32 *, 0xC);
        actorSetAnim(actor, 4, 0x100);
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(1, 4);
        M2C_FIELD(actor, s32 *, 0x10) = (s32) (M2C_FIELD(gCameraRig, const s32 *, 0x10) + 0x4000);
    } else {
        actor = gWandererActor;
    }
    if (gWandererReset != 0) {
        actorSetAnim(actor, 4, 0x100);
        M2C_FIELD(actor, s32 *, 0x90) = 8;
        M2C_FIELD(actor, s32 *, 0x10) = (s32) (M2C_FIELD(gCameraRig, const s32 *, 0x10) + 0x4000);
        actorSetVelocityFromYaw(actor, 0x190);
        D_801705F4 = 0;
    }
    { animStepKeys(actor);
    do { actorApplyVelocity(actor); M2C_FIELD(actor, M2C_UNK (**)(void *), 0x98)(actor); } while (0);
    }
    if (!(M2C_FIELD(actor, const s32 *, 0xF8) & 4)) {
        if (tickActorTimerExpired(actor) != 0) {
            M2C_FIELD(actor, s32 *, 0x64) = 0x8C;
            M2C_FIELD(actor, s32 *, 0x90) = (s32) -M2C_FIELD(actor, const s32 *, 0x90);
            M2C_FIELD(actor, s32 *, 0x10) = wrapAngle16(M2C_FIELD(actor, const s32 *, 0x10) + 0x8000);
            actorSetVelocityFromYaw(actor, 0x190);
            partner = wandererCloneActor;
            D_801705F4 = 1;
            if (partner != NULL) {
                M2C_FIELD(partner, s32 *, 0x10) = wrapAngle16(M2C_FIELD(partner, const s32 *, 0x10) + 0x8000);
                actorSetVelocityFromYaw(partner, 0x190);
            }
        }
    }
    if (D_801705F4 != 0) {
        updateWandererClone();
    }
    return 0;
}

