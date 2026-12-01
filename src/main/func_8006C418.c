#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

f32 actorDistToCamTarget();
s32 animStepKeys();
s32 advanceAnimFrame();
s32 actorSetAnimIfChanged();
s32 updateHazardStrike();
s32 updatePickupCollected();

/* Per-frame update for a hazard actor: tracks its distance to the camera target, steps its animation, and runs the current state callback once a strike has finished. */
void func_8006C418(void *actor) {
    s32 (*stateFn)(void *);
    s32 kind;

    M2C_FIELD(actor, s32 *, 0x90) = (s32) actorDistToCamTarget(actor, actor + 0x8C);
    if (M2C_FIELD(actor, s32 *, 0x88) != 0) {
        M2C_FIELD(actor, s32 *, 0x84) = advanceAnimFrame(actor);
    } else {
        M2C_FIELD(actor, s32 *, 0x84) = animStepKeys(actor);
    }
    if (M2C_FIELD(actor, s32 *, 0xD0) == 0xF1) {
        if (M2C_FIELD(actor, s32 *, 0x84) != 0) {
            M2C_FIELD(actor, s32 *, 0x7C) = 0;
            M2C_FIELD(actor, s32 (**)(void *), 0xD8) = updateHazardStrike;
            goto block_6;
        }
    } else {
block_6:
        kind = M2C_FIELD(actor, s32 *, 0xD0);
        if ((kind != 0xF0) && (M2C_FIELD(actor, s32 *, 0xC0) & ~1) && (kind != 0xF1)) {
            M2C_FIELD(actor, s32 *, 0xFC) -= 1;
            actorSetAnimIfChanged(actor, 0xF1, 0xF0);
            M2C_FIELD(actor, s32 *, 0xF0) = 0x80;
            M2C_FIELD(actor, s32 *, 0x88) = 1;
            M2C_FIELD(actor, s32 *, 0x84) = 0;
            if (M2C_FIELD(actor, s32 *, 0xFC) <= 0) {
                M2C_FIELD(actor, s32 *, 0xF0) = 0xFF;
                M2C_FIELD(actor, s32 *, 0x7C) = 0;
                M2C_FIELD(actor, s32 (**)(void *), 0xD8) = updatePickupCollected;
            }
            M2C_FIELD(actor, s32 *, 0xC0) = 0;
        }
        stateFn = M2C_FIELD(actor, s32 (**)(void *), 0xD8);
        if (stateFn != NULL) {
            stateFn(actor);
        }
    }
}
