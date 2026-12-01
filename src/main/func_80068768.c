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

s32 findActorByKey();
s32 loadSoundByIndex();
s32 setCameraTargetIdle();
s32 setStoryDialogFlag();
s32 startStoryDialog();
extern s32 D_80008D80;
extern s32 D_80008D8C;
extern s32 D_80008D98;
extern void *gCameraRig;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
extern s32 updatePlayerControl;
extern s32 updateCameraFollowTarget;
extern s32 updateDropPair;

/* Runs the cafe intro scene one step at a time: each step starts the next story dialog (cab_caf1, lunch_caf2, cab_caf3) and the final step re-enables pausing and hands the camera to the follow state. */ void func_80068768(void *scene) {
    s32 *storyName;
    s32 assetId;
    s32 step;

    if (findActorByKey(0x800, 0) == 0) {
        gPauseAllowed = 0;
        setCameraTargetIdle();
        do { do { assetId = loadSoundByIndex(0xE0F); } while (0); } while (0);
        step = (*(s32 *)((s8 *)scene + 0x7C));
        switch (step) {                          /* irregular */
        case 0:
            setStoryDialogFlag(0x55F);
            storyName = &D_80008D80;

            { { { startStoryDialog(assetId, storyName, scene); } } }
            (*(s32 *)((s8 *)scene + 0x7C)) = (s32) ((*(s32 *)((s8 *)scene + 0x7C)) + 1);
            return;
        case 1:
            (*(s32 **)((s8 *)gCameraRig + 0x9C)) = &updateCameraFollowTarget;
            (*(s32 *)((s8 *)gCameraRig + 0xA8)) = 0;
            setStoryDialogFlag(0x564);
            storyName = &D_80008D8C;
            {
{ { { startStoryDialog(assetId, storyName, scene); } } }
(*(s32 *)((s8 *)scene + 0x7C)) = (s32) ((*(s32 *)((s8 *)scene + 0x7C)) + 1);
return;
}
        case 2:
            setStoryDialogFlag(0x55F);
            storyName = &D_80008D98;
            {
startStoryDialog(assetId, storyName, scene);
(*(s32 *)((s8 *)scene + 0x7C)) = (s32) ((*(s32 *)((s8 *)scene + 0x7C)) + 1);
return;
}
        case 3:
            (*(s32 **)((s8 *)scene + 0x9C)) = &updateDropPair;
            gPauseAllowed = 1;
            (*(s32 **)((s8 *)gPlayerActor + 0x9C)) = &updatePlayerControl;
            break;
        }
    }
}

