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

s32 isCameraAtDropHeight(void *);                          /* extern */
M2C_UNK spawnSparkle(void *);                      /* extern */
s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
f32 getCameraTargetDist(void *, f32, s32);                    /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern f32 D_80000D2C;

/* Sequenced switch: when the player stands close to it, advances through three flag-gated stages and plays the sparkle burst; afterwards it runs its lit animation. */ void func_8001D8B8(void *actor) {
    f32 range;
    s32 i;

    range = 200.0f;
    if ((getCameraTargetDist(actor, range, 0) < range) && (isCameraAtDropHeight(actor) != 0)) {
        if (M2C_FIELD(actor, s32 *, 0x70) == 1) {
            gameFlagOp(0x200, 0x17);
        }
        if ((M2C_FIELD(actor, s32 *, 0x70) == 2) && (gameFlagOp(0x100, 0x17) != 0)) {
            gameFlagOp(0x200, 0x18);
        }
        if ((M2C_FIELD(actor, s32 *, 0x70) == 3) && (gameFlagOp(0x100, 0x18) != 0)) {
            gameFlagOp(0x200, 0x19);
        }
        if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 9);
            i = 0;
            M2C_FIELD(actor, s32 *, 0x7C) = (s32) (M2C_FIELD(actor, s32 *, 0x7C) + 1);
            do {
                spawnSparkle(actor);
                i += 1;
            } while (i < 4);
        }
    }
    if ((M2C_FIELD(actor, s32 *, 0x70) != 1) || (gameFlagOp(0x100, 0x17) != 0)) {
        if (M2C_FIELD(actor, s32 *, 0x70) == 2) {
            if (gameFlagOp(0x100, 0x18) != 0) {
                goto block_18;
            }
        } else {
block_18:
            if ((M2C_FIELD(actor, s32 *, 0x70) != 3) || (gameFlagOp(0x100, 0x19) != 0)) {
                if (M2C_FIELD(actor, s32 *, 0x7C) == 1) {
                    actorSetAnim(actor, 0x135, 0x100);
                    M2C_FIELD(actor, s32 *, 0x7C) = (s32) (M2C_FIELD(actor, s32 *, 0x7C) + 1);
                }
                if (M2C_FIELD(actor, s32 *, 0x7C) != 0) {
                    animStepKeys(actor);
                }
            }
        }
    }
}


