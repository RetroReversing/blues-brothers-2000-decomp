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

s32 isAnimSlotLoaded(s32);                             /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 animStepKeys(void *);                          /* extern */
M2C_UNK actorSetAnim(void *, s32, M2C_UNK);        /* extern */
extern void *gPlayerActor;
extern void *gWandererActor;
extern s16 gWandererReset;

typedef struct { unsigned char pad_0[4]; float field_4; float field_8; float field_C; int field_10; unsigned char pad_14[120]; int field_8C; int field_90; } __repair_record_var_s0;
/* Per-frame update for a credits wanderer: follows the camera target when reset, picks a new random animation every few frames, and cycles through the animation table. */ s32 func_8007D6DC(void) {
    s32 nextPhase;
    void *wanderer;

    if (gWandererActor == NULL) {
        wanderer = spawnModelActor(1, 0, 0, 0);
        ((__repair_record_var_s0*)wanderer)->field_4 = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
        ((__repair_record_var_s0*)wanderer)->field_8 = (f32) M2C_FIELD(gPlayerActor, f32 *, 8);
        ((__repair_record_var_s0*)wanderer)->field_C = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
        ((__repair_record_var_s0*)wanderer)->field_10 = (s32) M2C_FIELD(gPlayerActor, s32 *, 0x10);
        gWandererActor = wanderer;
        actorSetAnim(wanderer, 1, 0x100);
        ((__repair_record_var_s0*)wanderer)->field_8C = randomRange(1, 3);
        ((__repair_record_var_s0*)wanderer)->field_90 = 1;
    } else {
        wanderer = gWandererActor;
    }
    if (gWandererReset != 0) {
        actorSetAnim(wanderer, 1, 0x100);
        ((__repair_record_var_s0*)wanderer)->field_90 = 1;
        ((__repair_record_var_s0*)wanderer)->field_8C = randomRange(1, 3);
        ((__repair_record_var_s0*)wanderer)->field_4 = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
        ((__repair_record_var_s0*)wanderer)->field_8 = (f32) M2C_FIELD(gPlayerActor, f32 *, 8);
        ((__repair_record_var_s0*)wanderer)->field_C = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
    }
    if (animStepKeys(wanderer) != 0) {
        ((__repair_record_var_s0*)wanderer)->field_8C = (s32) (((__repair_record_var_s0*)wanderer)->field_8C - 1);
    }
    if (((__repair_record_var_s0*)wanderer)->field_8C <= 0) {
        __repair_rows: {
            nextPhase = ((__repair_record_var_s0*)wanderer)->field_90 + 1;
            ((__repair_record_var_s0*)wanderer)->field_90 = nextPhase;
            if (nextPhase >= 0x30) {
                ((__repair_record_var_s0*)wanderer)->field_90 = 1;
            }
        }
if (isAnimSlotLoaded(((__repair_record_var_s0*)wanderer)->field_90) == 0) goto __repair_rows;
        ((__repair_record_var_s0*)wanderer)->field_8C = randomRange(1, 4);
        actorSetAnim(wanderer, ((__repair_record_var_s0*)wanderer)->field_90, 0x100);
    }
    spinYawByCamSpeed(wanderer);
    M2C_FIELD(wanderer, M2C_UNK (**)(void *), 0x98)(wanderer);
    return 0;
}



