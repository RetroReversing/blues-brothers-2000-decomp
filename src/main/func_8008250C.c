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

s32 destroyActorsWithKey();
void *findActorByKey();
s32 tickActorTimerExpired();
s32 setScreenFade();
extern void *gCameraRig;
extern void *gPlayerActor;
extern s32 D_80171994;
extern void *gComboActorA;
extern void *gComboActorB;
extern s32 gComboWinFlagsA;
extern s32 gComboWinFlagsB;
extern s32 gComboAWon;
extern s32 waitComboActorsClear;
extern s32 sampleActorSpline;
extern s32 setupDualTimerActor;
extern s32 setupDualTimerActorTwo;

/* Ends a combo round: totals the win flags of both combo actors; with few wins on both sides it switches to the fail state, otherwise it hands control to the winner's state. */ void func_8008250C(void *actor) {
    s32 *var_v0;
    char *var_a0;
    char *var_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 winsB;
    s32 winsA;
    s32 foundActor;

    foundActor = 0;
    winsA = foundActor;
    winsB = foundActor;
    if (tickActorTimerExpired() != 0) {
        var_a2 = foundActor;
        var_a1 = &gComboWinFlagsB;
        var_a0 = &gComboWinFlagsA;
        M2C_FIELD(actor, s32 *, 0x80) += 1;
        do {
            temp_v1 = *(s32 *)var_a1;
            var_a1 += 4;
            temp_v0 = *(s32 *)var_a0;
            var_a0 += 4;
            var_a2 += 1;
            winsA += temp_v0;
            winsB += temp_v1;
        } while (var_a2 < 5);
        if ((winsA < 3)) {
            if ((winsB < 3)) {
                M2C_FIELD(actor, s32 **, 0x9C) = &waitComboActorsClear;
                M2C_FIELD(gCameraRig, s32 **, 0x9C) = &sampleActorSpline;
                M2C_FIELD(gCameraRig, s32 *, 0x70) = 1;
                return;
            }
        }
        if (D_80171994 != 0) {
            gComboAWon = 0;
            foundActor = (s32)findActorByKey(0x13C, foundActor);
            if (foundActor != 0) {
                M2C_FIELD(gPlayerActor, f32 *, 4) = (f32) M2C_FIELD(foundActor, f32 *, 4);
                M2C_FIELD(gPlayerActor, f32 *, 8) = (f32) M2C_FIELD(foundActor, f32 *, 8);
                M2C_FIELD(gPlayerActor, f32 *, 0xC) = (f32) M2C_FIELD(foundActor, f32 *, 0xC);
            }
        } else {
            setScreenFade(1, 0);
            if (winsA >= winsB) {
              s32 *var_v0_1;
                gComboAWon = 1;
                var_v0_1 = &setupDualTimerActor;
              M2C_FIELD(actor, s32 **, 0x9C) = var_v0_1;
            } else {
              s32 *var_v0_2;
                gComboAWon = 0;
                var_v0_2 = &setupDualTimerActorTwo;
              M2C_FIELD(actor, s32 **, 0x9C) = var_v0_2;
            }
            
            M2C_FIELD(gComboActorA, s32 *, 0x68) = -1;
            M2C_FIELD(gComboActorB, s32 *, 0x68) = -1;
            destroyActorsWithKey(0x141);
        }
    }
}


