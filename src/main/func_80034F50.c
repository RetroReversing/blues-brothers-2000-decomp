#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 updateCameraView(void *);
s32 aimObjAtPoint(void *, s32 *);
s32 cameraCheckResetButtons(void *, s32);
extern s32 *gPlayerActor;

/* Per-frame camera update: aims the camera at the override target (or the player, clearing the override once its flag is 0) raised 200 units, then updates the view and checks the reset buttons. */ void func_80034F50(void *camera) {
    s32 aimPoint[3];
    s32 *target;

    target = (*(s32 **)((s8 *)camera + 0xA8));
    if (target == NULL) {
        target = gPlayerActor;
    } else if (*target == 0) {
        target = gPlayerActor;
        (*(s32 **)((s8 *)camera + 0xA8)) = NULL;
    }
    aimPoint[0] = (s32) (*(f32 *)((s8 *)target + 4));
    aimPoint[1] = (s32) (*(f32 *)((s8 *)target + 8) + 200.0f);
    aimPoint[2] = (s32) (*(f32 *)((s8 *)target + 0xC));
    aimObjAtPoint(camera, aimPoint);
    updateCameraView(camera);
    cameraCheckResetButtons(camera, 0xF);
}

