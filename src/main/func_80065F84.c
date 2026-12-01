#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
f32 actorDistToCamTarget();
s32 animStepKeys();
s32 advanceAnimFrame();
s32 actorSetAnimIfChanged();
s32 clampActorToBounds();
s32 updateWardenIntro();
s32 spawnRisingSprite();
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern s32 *gPlayerActor;
extern s32 D_800BD0F4;

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[92]; int field_70; int field_74; int field_78; int field_7C; unsigned char pad_80[8]; int field_88; unsigned char pad_8C[4]; int field_90; } __repair_record_arg0;
/* Per-frame update for an actor in camera mode: eases its angle, steps its animation, counts down a timer, and switches to the crash state when it runs out. */ void func_80065F84(void *actor) {
    s32 (*temp_v0)(void *);
    s32 savedAngle;
    s32 timer;

    savedAngle = ((__repair_record_arg0*)actor)->field_10;
    ((__repair_record_arg0*)actor)->field_90 = (s32) actorDistToCamTarget(actor, actor + 0x10);
    if (((__repair_record_arg0*)actor)->field_74 != 0) {
        ((__repair_record_arg0*)actor)->field_70 = advanceAnimFrame(actor);
        ((__repair_record_arg0*)actor)->field_10 = savedAngle;
    } else {
        ((__repair_record_arg0*)actor)->field_70 = animStepKeys(actor);
        ((__repair_record_arg0*)actor)->field_10 = approachAngle(((__repair_record_arg0*)actor)->field_10, savedAngle, gCamSpeedScale << 9);
    }
    timer = ((__repair_record_arg0*)actor)->field_88 - gFrameScale;
    ((__repair_record_arg0*)actor)->field_88 = timer;
    if ((timer <= 0) && (((__repair_record_arg0*)actor)->field_78 != 0)) {
        if (D_800BD0F4 <= 0) {
            if (M2C_FIELD(actor, s32 (**)(void *), 0xD8) != updateWardenIntro) {
                actorSetAnimIfChanged(actor, 0xF4, 0x100);
                M2C_FIELD(actor, s32 (**)(void *), 0xD8) = updateWardenIntro;
                ((__repair_record_arg0*)actor)->field_7C = 0;
                ((__repair_record_arg0*)actor)->field_74 = 0;
                *gPlayerActor = 3;
                spawnRisingSprite(actor, 1);
            }
        } else {
            spawnRisingSprite(actor, 1);
            ((__repair_record_arg0*)actor)->field_88 = (s32) (((__repair_record_arg0*)actor)->field_78 * 0x32);
            goto block_9;
        }
    } else {
block_9:
        temp_v0 = M2C_FIELD(actor, s32 (**)(void *), 0xD8);
        if (temp_v0 != NULL) {
            temp_v0(actor);
        }
        clampActorToBounds(actor, 0x190, 1);
    }
}

