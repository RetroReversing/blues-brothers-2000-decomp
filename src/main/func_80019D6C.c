#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 updateCameraView(void *);
s32 wrapAngle16(s32);
s32 aimObjAtPoint(void *, s32 *);
s32 cameraCheckResetButtons(void *, s32);
extern s32 *gPlayerActor;

/* Aims the camera at its target (the player if none) 200 units above the target's position, then clamps the camera pitch to a fixed range and refreshes the view. */ void func_80019D6C(void *camera) {
    s32 aimPoint[3];
    s32 *target;
    s32 pitch;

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
    pitch = wrapAngle16((*(s32 *)((s8 *)camera + 0x10)));
    (*(s32 *)((s8 *)camera + 0x10)) = pitch;
    if (pitch < -0x4BB8) {
        (*(s32 *)((s8 *)camera + 0x10)) = -0x4BB8;
    }
    if ((*(s32 *)((s8 *)camera + 0x10)) >= -0x3447) {
        (*(s32 *)((s8 *)camera + 0x10)) = -0x3448;
    }
    updateCameraView(camera);
    cameraCheckResetButtons(camera, 0xF);
}

