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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 loadSoundByIndex(M2C_UNK);                         /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setIntroSoundCue(M2C_UNK);                     /* extern */
M2C_UNK animStepKeys(void *);                      /* extern */
M2C_UNK setStoryDialogFlag(M2C_UNK);                     /* extern */
s32 startStoryDialog(s32, M2C_UNK *, void *);          /* extern */
extern M2C_UNK etree2DialogKey;
extern void *gGameState;
extern s32 gWipeHeight;

/* Runs one step of the intro camera sequence: starts the intro dialog and camera commands once, then advances the intro state when the 0x801 actor is gone. */ s32 func_8007E1AC(void *actor) {

    gWipeHeight = 0x1E;
    if (M2C_FIELD(actor, s32 *, 0x88) == 0) {
        setStoryDialogFlag(0x56F);
        if (startStoryDialog(loadSoundByIndex(0xE45), &etree2DialogKey, actor) != 0) {
            M2C_FIELD(actor, s32 *, 0x88) = (s32) (M2C_FIELD(actor, s32 *, 0x88) + 1);
        }
        setIntroSoundCue(0x60);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0xCA);
        setIntroSoundCue(0x40);
    }
    animStepKeys(actor);
    animStepKeys(M2C_FIELD(actor, void **, 0xA8));
    if (findActorByKey(0x801, 0) == 0) {
        M2C_FIELD(gGameState, s32 *, 0x7C) = (s32) (M2C_FIELD(gGameState, s32 *, 0x7C) + 1);
        return 0xDE;
    }
    return 0;
}

