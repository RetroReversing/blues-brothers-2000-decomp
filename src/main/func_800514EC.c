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

s32 loadSoundByIndex(M2C_UNK);                         /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
f32 getCameraTargetDist(void *, f32, M2C_UNK);            /* extern */
s32 animStepKeys(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
s32 lookupStoryDialog(s32, M2C_UNK *);                  /* extern */
M2C_UNK startStoryDialog(s32, M2C_UNK *, void *);      /* extern */
extern M2C_UNK D_80008044;
extern f32 D_80008054;
extern void *gGameState;
extern M2C_UNK updateIntroActor;

/* Per-frame think for a talking NPC: starts its dialog when the player comes within range, otherwise idles between two animations. */ void func_800514EC(void *actor) {
    f32 talkRange;
    s32 animDone;
    s32 dialogId;
    M2C_UNK *__base_D_80008044;

    __base_D_80008044 = &D_80008044;

    M2C_FIELD(actor, s32 *, 0x10) = 0x5600;
    dialogId = M2C_FIELD(actor, s32 *, 0x6C);
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(1, 4);
        M2C_FIELD(actor, s32 *, 0x80) = 0;
        dialogId = loadSoundByIndex(0xE21);
        M2C_FIELD(actor, s32 *, 0x6C) = dialogId;
    }
    talkRange = 200.0f;
    if (getCameraTargetDist(actor, talkRange, 0) < talkRange) {
        setStoryDialogFlag(0x567);
        if (lookupStoryDialog(dialogId, __base_D_80008044) == 0) {
            startStoryDialog(dialogId, __base_D_80008044, actor);
        } else {
            M2C_FIELD(actor, s32 *, 0x80) = 1;
        }
        M2C_FIELD(actor, s32 *, 0x78) = 1;
        M2C_FIELD(actor, s32 *, 0x8C) = 5;
        actorSetAnimIfChanged(actor, 0x127, 0x100);
    }
    animDone = animStepKeys(actor);
    M2C_FIELD(actor, s32 *, 0x70) = animDone;
    if (animDone != 0) {
        M2C_FIELD(actor, s32 *, 0x8C) = (s32) (M2C_FIELD(actor, s32 *, 0x8C) - 1);
    }
    if (M2C_FIELD(actor, s32 *, 0x8C) == 0) {
        if (M2C_FIELD(actor, s32 *, 0xD0) == 0x129) {
            actorSetAnimIfChanged(actor, 0x126, 0x100);
        } else {
            actorSetAnimIfChanged(actor, 0x129, 0x100);
        }
        M2C_FIELD(actor, s32 *, 0x8C) = randomRange(1, 4);
    }
    if (M2C_FIELD(gGameState, s32 *, 0x7C) == 0x63) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateIntroActor;
    }
}

