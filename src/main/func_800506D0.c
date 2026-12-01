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

s16 fixedCos(u16);                                      /* extern */
void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
f32 actorDistToCamTarget(void *, M2C_UNK);                 /* extern */
f32 absF32(f32);                             /* extern */
s32 isPlayerVulnerable(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 animStepKeys();                                /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setCameraTargetIdle();                            /* extern */
s16 fixedSin(u16);                                      /* extern */
extern void *gPlayerActor;

/* Per-frame ambush behaviour: once the camera target is within 800 units (horizontally and vertically), it steps through a short sequence of animations and moves, then parks a helper actor on the target's position. */ void func_800506D0(void *actor) {
    f32 heightDiff;
    s32 animDone;
    s32 state;
    void *helper;

    animDone = animStepKeys();
    if ((M2C_FIELD(findActorByKey(0x102D, 0), s32 *, 0xFC) <= 0) && (heightDiff = absF32(M2C_FIELD(gPlayerActor, f32 *, 8) - M2C_FIELD(actor, f32 *, 8)), !(800.0f < actorDistToCamTarget(actor, 0))) && !(800.0f < heightDiff)) {
        if ((isPlayerVulnerable(actor, 0, 1, 0) != 0) && (M2C_FIELD(actor, s32 *, 0x80) == 0)) {
            setCameraTargetIdle();
            actorSetAnimIfChanged(gPlayerActor, 1, 0x100);
            M2C_FIELD(actor, s32 *, 0x80) = 1;
        }
        state = M2C_FIELD(actor, s32 *, 0x7C);
        switch (state) {                          /* irregular */
        case 0:
            if (animDone != 0) {
                actorSetAnimIfChanged(actor, 0x83, 0x100);
                actorSetAnimIfChanged(M2C_FIELD(actor, void **, 0xA8), 0x86, 0x100);
                M2C_FIELD(actor, s32 *, 0x7C) = (s32) (M2C_FIELD(actor, s32 *, 0x7C) + 1);
                return;
            }
            break;
        case 1:
            if (animDone != 0) {
                actorSetAnimIfChanged(actor, 0x80, 0x100);
                actorSetAnimIfChanged(M2C_FIELD(actor, void **, 0xA8), 0x84, 0x100);
                M2C_FIELD(actor, s32 *, 0x7C) = (s32) (M2C_FIELD(actor, s32 *, 0x7C) + 1);
                M2C_FIELD(actor, f32 *, 8) = (f32) (-54.0f);
                M2C_FIELD(actor, f32 *, 0xC) = (f32) (M2C_FIELD(actor, f32 *, 0xC) + (f32) ((s32) (fixedCos(M2C_FIELD(actor, u16 *, 0x12)) * 0xAF) >> 0xE));
                M2C_FIELD(actor, f32 *, 4) = (f32) (M2C_FIELD(actor, f32 *, 4) + (f32) ((s32) (fixedSin(M2C_FIELD(actor, u16 *, 0x12)) * 0xAF) >> 0xE));
                return;
            }
            break;
        case 2:
            helper = findActorByKey(0x13C, 0);
            if (helper != NULL) {
                M2C_FIELD(helper, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
                M2C_FIELD(helper, f32 *, 8) = (f32) M2C_FIELD(gPlayerActor, f32 *, 8);
                M2C_FIELD(helper, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
            }
            break;
        }
    }
}


