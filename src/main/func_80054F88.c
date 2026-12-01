#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 gameFlagOp();
s32 spawnTriggerEffect();
s32 loadSoundByIndex();
s32 animStepKeys();
s32 actorSetAnimIfChanged();
s32 startStoryDialog();
s32 copyPlayerPosition();
extern char D_800082D8[];
extern s32 gCamSpeedScale;

/* Moves Capone's exit each frame; when its countdown ends, plays the capone_beat story dialog and runs the exit callback. */ void func_80054F88(void *actor) {
    s32 velocityStep;
    s32 timerStep;

    if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
        actorSetAnimIfChanged(actor, 0x46, 0x100);
        M2C_FIELD(actor, s32 *, 0x7C) = 0;
        return;
    }
    animStepKeys(actor);
    timerStep = gCamSpeedScale * 2;
    velocityStep = gCamSpeedScale << 8;
    M2C_FIELD(actor, s32 *, 0x5C) -= timerStep;
    M2C_FIELD(actor, s32 *, 0x10) += M2C_FIELD(actor, s32 *, 0x70);
    M2C_FIELD(actor, s32 *, 0x70) += velocityStep;
    M2C_FIELD(actor, f32 *, 8) += (f32) (gCamSpeedScale * 4);
    if (M2C_FIELD(actor, s32 *, 0x5C) <= 0) {
        copyPlayerPosition(spawnTriggerEffect(actor, velocityStep, timerStep));
        gameFlagOp(0x200, 0x42);
        startStoryDialog(loadSoundByIndex(0xEA5), D_800082D8, actor);
        M2C_FIELD(actor, s32 (**)(void *), 0xA0)(actor);
    }
}

