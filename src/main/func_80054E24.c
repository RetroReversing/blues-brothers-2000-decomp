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

s32 approachAngle();
s32 approachS32();
s32 actorDistToCamTarget();
s32 animStepKeys();
s32 actorSetAnimIfChanged();
s32 enterActorState();
extern s32 gCamSpeedScale;
extern s32 updateCaponeIdle;

/* Capone recovery state after a hit: plays the recover animation once, then steers toward the camera target and returns to idle when it lands. */ void func_80054E24(void *self) {
    s32 angleToTarget;

    if (M2C_FIELD(self, s32 *, 0x7C) != 0) {
        actorSetAnimIfChanged(self, 0x48, 0x100);
        M2C_FIELD(self, s32 *, 0x7C) = 0;
        return;
    }
    do { actorDistToCamTarget(self, &angleToTarget); } while (0);
    M2C_FIELD(self, s32 *, 0x10) = approachAngle(angleToTarget, M2C_FIELD(self, s32 *, 0x10), gCamSpeedScale << 0xA);
    M2C_FIELD(self, s32 *, 0x5C) = approachS32(0x80, M2C_FIELD(self, s32 *, 0x5C), gCamSpeedScale * 2);
    if (animStepKeys(self) != 0) {
        enterActorState(self, &updateCaponeIdle);
    }
}

