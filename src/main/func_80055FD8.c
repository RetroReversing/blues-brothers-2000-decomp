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

s32 isPickupGroupComplete(M2C_UNK);                         /* extern */
s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 loadSoundByIndex(M2C_UNK);                         /* extern */
f32 actorDistToCamTarget(void *, void *);                  /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
M2C_UNK startStoryDialog(s32, M2C_UNK *, void *);      /* extern */
s32 updateDistanceCull();                                /* extern */
extern M2C_UNK storyNameSkeleton;
extern M2C_UNK storyNameSkeleton3;
extern M2C_UNK storyNameSkeleton2;
extern f32 dialogTriggerRange;
extern M2C_UNK updateFadeOutTransition;

/* Steps an actor through its dialog sequence: starts the first story line when the target comes within range, then picks the follow-up line from the state the player is in and finishes the sequence. */ void func_80055FD8(void *actor) {
    f32 distToTarget;
    s32 dialogAssetId;
    s32 nextState;

    if (updateDistanceCull() == 0) {
        animStepKeys(actor);
        distToTarget = actorDistToCamTarget(actor, actor + 0x10);
        dialogAssetId = loadSoundByIndex(0xE87);
        if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
            if (distToTarget < dialogTriggerRange) {
                setStoryDialogFlag(0x56D);
                startStoryDialog(dialogAssetId, &storyNameSkeleton, actor);
                M2C_FIELD(actor, s32 *, 0x7C) = 1;
            }
        }
        if ((M2C_FIELD(actor, s32 *, 0x7C) == 1) && (findActorByKey(0x801, 0) == 0)) {
            if (isPickupGroupComplete(2) != 0) {
                startStoryDialog(dialogAssetId, &storyNameSkeleton3, actor);
                nextState = 2;
            } else {
                startStoryDialog(dialogAssetId, &storyNameSkeleton2, actor);
                nextState = 3;
            }
            M2C_FIELD(actor, s32 *, 0x7C) = nextState;
        }
        if (M2C_FIELD(actor, s32 *, 0x7C) == 2) {
            if (findActorByKey(0x801, 0) == 0) {
                M2C_FIELD(actor, s32 *, 0x7C) = 4;
            }
        }
        if ((M2C_FIELD(actor, s32 *, 0x7C) == 3) && (findActorByKey(0x801, 0) == 0)) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateFadeOutTransition;
            setScreenFade(1, 0);
            M2C_FIELD(actor, s32 *, 0x70) = 2;
        }
    }
}

