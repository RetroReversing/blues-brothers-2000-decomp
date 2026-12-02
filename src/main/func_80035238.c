#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0x7C - 0x70];
    s32 camDistance;
    s32 camPitch;
    u8 pad84[0x9C - 0x84];
    void *updateFn;
    u8 padA0[0xC0 - 0xA0];
    s32 unkC0;
    u8 padC4[0xD8 - 0xC4];
    s32 unkD8;
} CameraRig;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} CameraTarget;

extern CameraRig *gCameraRig;
extern CameraTarget *gPlayerActor;
s32 cameraGetMode(void);
void initPlayerCamera(CameraRig *);
void updatePlayerCameraOrbit(void);
void updateCameraNearSpline(void);
void updateCameraNearSplineWide(void);
void updateCamera(void);
void func_80047558(void);
void cameraUpdateByMode(void);
void updateOrbitCamera(void);

/* Resets the camera rig to its defaults, then picks the update function for the current camera mode. */
void func_80035238(void) {
    gCameraRig->camDistance = 1000;
    gCameraRig->unk6C = 0;
    gCameraRig->camPitch = -0x800;
    gCameraRig->unkC0 = 0;
    gPlayerActor->unk14 = 0;
    gCameraRig->unkD8 = 0;
    initPlayerCamera(gCameraRig);
    switch (cameraGetMode()) {
    case 0x21:
        gCameraRig->updateFn = cameraUpdateByMode;
        break;
    case 0x1:
        gCameraRig->updateFn = (u8 *)func_80047558 + 8;
        break;
    case 0x24:
        gCameraRig->updateFn = updateCamera;
        break;
    case 0x5:
        gCameraRig->updateFn = cameraUpdateByMode;
        break;
    case 0x37:
        gCameraRig->updateFn = cameraUpdateByMode;
        break;
    case 0x25:
        gCameraRig->updateFn = updateOrbitCamera;
        break;
    case 0x23:
    case 0x30:
        gCameraRig->updateFn = updateCameraNearSpline;
        break;
    case 0x36:
        gCameraRig->updateFn = updateCameraNearSplineWide;
        break;
    default:
        gCameraRig->updateFn = updatePlayerCameraOrbit;
        break;
    }
}

