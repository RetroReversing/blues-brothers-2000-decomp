#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    char pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s32 unk10;
    s32 unk14;
    char pad18[0x4C];
    s32 unk64;
    char pad68[0x34];
    void *unk9C;
} Obj80017F78;

Obj80017F78 *findCameraSwapTarget(void);
extern Obj80017F78 *gCameraRig;
extern void *savedCameraCallback;
extern void *savedPlayerCallback;
extern s32 savedCameraParam10;
extern s32 savedCameraParam14;
extern Obj80017F78 *gPlayerActor;
extern f32 savedCameraX;
extern f32 savedCameraY;
extern f32 savedCameraZ;
void restoreCameraAfterSwap(void *);
void func_80023078(void *);

/* Swaps the camera rig's view state with the swap target's, saves the old values,
 * and points the player's callback at func_80023078 so the swap is undone after 200 frames. */
void func_80017F78(void) {
    Obj80017F78 *target;
    f32 oldX;
    void *oldPlayerCallback;

    target = findCameraSwapTarget();
    if (target != NULL) {
        oldX = gCameraRig->unk4;
        gCameraRig->unk4 = target->unk4;
        savedCameraX = oldX;
        savedCameraY = gCameraRig->unk8;
        savedCameraZ = gCameraRig->unkC;
        gCameraRig->unk8 = target->unk8;
        savedCameraParam10 = gCameraRig->unk10;
        gCameraRig->unkC = target->unkC;
        savedCameraParam14 = gCameraRig->unk14;
        savedCameraCallback = gCameraRig->unk9C;
        gCameraRig->unk10 = target->unk10;
        gCameraRig->unk14 = target->unk14;
        oldPlayerCallback = gPlayerActor->unk9C;
        gCameraRig->unk9C = restoreCameraAfterSwap;
        gPlayerActor->unk9C = (void *)((s8 *)func_80023078 + 8);
        gCameraRig->unk64 = 0xC8;
        savedPlayerCallback = oldPlayerCallback;
    }
}
