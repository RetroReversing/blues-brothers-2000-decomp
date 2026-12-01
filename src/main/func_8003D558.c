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

M2C_UNK initLevel(void);                       /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK sampleFrameTime();                            /* extern */
extern s32 gPauseMenuActive;
extern s32 gCameraOnPlatform;
extern void *gCameraRig;
extern s32 levelEndPhase;
extern s32 gLevelReloadPending;
extern s32 D_800BD0FC;
extern s32 gFadeAlpha;
extern void *levelEndObj;
extern M2C_UNK updateCameraView;
extern M2C_UNK func_80023078;
extern M2C_UNK updatePauseMenuInput;

/* Runs once the screen has fully faded out: resets fade and menu state, reloads the level if one is queued, and otherwise hands the actor to updatePauseMenuInput. */
void func_8003D558(void *actor) {
    s32 mode;

    if (gFadeAlpha == 0xFF) {
        setScreenFade(0, 0);
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePauseMenuInput;
        gPauseMenuActive = 0;
        M2C_FIELD(actor, void **, 0x98) = (void *) (&func_80023078 + 2);
        sendAudioCommand(4, 0);
        sendAudioCommand(0x1F, 0);
        sendAudioCommand(2, 0);
        gCameraOnPlatform = 0;
        if (gLevelReloadPending != 0) {
            gLevelReloadPending = 0;
            initLevel();
            sampleFrameTime();
            return;
        }
        mode = M2C_FIELD(actor, s32 *, 0x70);
        if (mode == 2) {
            levelEndPhase = mode;
        } else {
            levelEndPhase = 1;
        }
        M2C_FIELD(levelEndObj, s32 *, 0x90) = 2;
        M2C_FIELD(gCameraRig, M2C_UNK **, 0x9C) = &updateCameraView;
        D_800BD0FC = 0;
    }
}

