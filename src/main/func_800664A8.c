#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } Mat44;
s32 atan2Angle(f32, f32);
void snapCameraToActor(void *);
void updateCameraAimAtTarget(void *);
void decomposeMatrixAltOrder(Mat44 *, s32, s32, s32, s32, s32, s32, f32 *, f32 *, f32 *);
void translateMatrix(Mat44 *, f32, f32, f32);
void rotateMatrixY(Mat44 *, f32);
void updatePlayerCameraOrbit(void);
extern u8 *gCameraRig;
extern Mat44 D_800B76E0;
extern u8 *gPlayerActor;

/* Points the camera rig at the camera target from behind: sets its position and yaw, snaps the camera to the actor, and installs the follow update. */ void func_800664A8(u8 *actor) {
    Mat44 m;
    f32 camX;
    f32 camY;
    f32 camZ;
    s32 yawAngle;
    f32 yawRadians;

    yawAngle = atan2Angle(*(f32 *)(gPlayerActor + 4) - *(f32 *)(actor + 4), *(f32 *)(gPlayerActor + 0xC) - *(f32 *)(actor + 0xC));
    yawRadians = (f32)((f32)yawAngle * 6.283185307179586) * 1.52587890625e-05;
    m = D_800B76E0;
    translateMatrix(&m, *(f32 *)(gPlayerActor + 4), *(f32 *)(gPlayerActor + 8), *(f32 *)(gPlayerActor + 0xC));
    rotateMatrixY(&m, yawRadians);
    translateMatrix(&m, 0.0f, 50.0f, 800.0f);
    decomposeMatrixAltOrder(&m, 0, 0, 0, 0, 0, 0, &camX, &camY, &camZ);
    *(f32 *)(gCameraRig + 4) = camX;
    *(f32 *)(gCameraRig + 8) = camY;
    *(f32 *)(gCameraRig + 0xC) = camZ;
    *(s32 *)(gCameraRig + 0x10) = yawAngle;
    *(s32 *)(gCameraRig + 0xA8) = 0;
    updateCameraAimAtTarget(gCameraRig);
    snapCameraToActor(gCameraRig);
    *(s32 *)(gCameraRig + 0x6C) = 0;
    *(void **)(gCameraRig + 0x9C) = updatePlayerCameraOrbit;
}

