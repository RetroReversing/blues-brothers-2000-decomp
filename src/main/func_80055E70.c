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

s32 cameraGetMode();                                /* extern */
s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
s32 loadSoundByIndex(M2C_UNK);                         /* extern */
f32 absF32(f32);                             /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
M2C_UNK startStoryDialog(s32, M2C_UNK *, void *);      /* extern */
s32 updateDistanceCull();                                /* extern */
extern M2C_UNK storyNameFreeRoam;
extern M2C_UNK storyNameIntro;
extern void *gPlayerActor;
extern f32 gPursuitRange;
extern s32 D_801700D4;

/* Per-frame update for the pursuer: while the camera is in mode 3, it tracks pursuit range and, once the target is close, starts the matching intro story dialog one time. */ void func_80055E70(void *pursuer) {
    f32 pursuitRange;
    s32 dialogAssetId;

    if (updateDistanceCull() == 0) {
        M2C_FIELD(pursuer, s32 *, 0x10) = (s32) D_801700D4;
        pursuitRange = gPursuitRange;
        do { animStepKeys(pursuer); } while (0);
        if (cameraGetMode() == 3) {
            if (pursuitRange <= 500.0f) {
                M2C_FIELD(pursuer, s32 *, 0x80) = 0;
                if (M2C_FIELD(pursuer, s32 *, 0xD0) == 0xBF) {
                    actorSetAnimIfChanged(pursuer, 0xBE, 0x100);
                }
            } else {
                M2C_FIELD(pursuer, s32 *, 0x80) = 1;
                M2C_FIELD(pursuer, s32 *, 0x84) = 0;
            }
            if ((M2C_FIELD(pursuer, s32 *, 0x80) == 0) && (absF32(M2C_FIELD(pursuer, f32 *, 8) - M2C_FIELD(gPlayerActor, f32 *, 8)) < 500.0f) && (M2C_FIELD(pursuer, s32 *, 0x84) == 0)) {
                dialogAssetId = loadSoundByIndex(0xE1B);
                setStoryDialogFlag(0x561);
                if (gameFlagOp(0x100, 0x1C) != 0) {
                    startStoryDialog(dialogAssetId, &storyNameFreeRoam, pursuer);
                    gameFlagOp(0x200, 0x1B);
                } else {
                    startStoryDialog(dialogAssetId, &storyNameIntro, pursuer);
                }
                actorSetAnimIfChanged(pursuer, 0xBF, 0x100);
                M2C_FIELD(pursuer, s32 *, 0x84) = 1;
            }
        }
    }
}


