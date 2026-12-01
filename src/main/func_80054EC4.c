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

s32 approachS32();
s32 animStepKeys();
s32 actorSetAnimIfChanged();
s32 enterActorState();
extern s32 gCamSpeedScale;
extern s32 updateCaponeIdle;

/* Per-frame update: plays the pending animation change if one is queued, otherwise eases the actor's approach value toward 0x80 and enters the idle state once the animation finishes. */
void func_80054EC4(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        actorSetAnimIfChanged(actor, 0x49, 0x100);
        M2C_FIELD(actor, s32 *, 0x7C) = 0;
        return;
    }
    M2C_FIELD(actor, s32 *, 0x5C) = approachS32(0x80, M2C_FIELD(actor, s32 *, 0x5C), gCamSpeedScale * 2);
    if (animStepKeys(actor) != 0) {
        enterActorState(actor, &updateCaponeIdle);
    }
}
