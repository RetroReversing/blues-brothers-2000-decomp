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

s32 gameFlagOp();
void *findActorByKey();
s32 playSpatialSound();
f32 findFloorHeight();
s32 animStepKeys();
s32 actorSetAnim();
s32 updateSplineFollower();
extern f32 kWardenTriggerDistSq;
extern s32 updateWardenEncounter;

/* Per-frame update for the warden while it approaches. Once it is within kWardenTriggerDistSq of the target actor, it plays the warden sound, switches to updateWardenEncounter and sets the encounter flag. */ void func_8007A04C(void *warden) {
    f32 dz;
    f32 dx;
    void *target;

    if (M2C_FIELD(warden, s32 *, 0xD0) != 0x101) {
        actorSetAnim(warden, (void *)0x101, 0xC0);
    }
    animStepKeys(warden);
    updateSplineFollower(warden, 6);
    updateSplineFollower(warden, 6);
    updateSplineFollower(warden, 6);
    updateSplineFollower(warden, 6);
    M2C_FIELD(warden, f32 *, 8) = findFloorHeight(warden);
    target = findActorByKey(0x137, 0);
    dx = M2C_FIELD(target, f32 *, 4) - M2C_FIELD(warden, f32 *, 4);
    dz = M2C_FIELD(target, f32 *, 0xC) - M2C_FIELD(warden, f32 *, 0xC);
    if (((dx * dx) + (dz * dz)) < kWardenTriggerDistSq) {
        playSpatialSound(0x6C, 0x7D0, warden);
        M2C_FIELD(warden, s32 **, 0x9C) = &updateWardenEncounter;
        gameFlagOp(0x200, 0x1E);
        actorSetAnim(warden, 0x102, 0x100);
    }
}

