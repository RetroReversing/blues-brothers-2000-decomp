#include "common_local_source_158913792180.h"

typedef struct Cam47 {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0x80];
    s32 x90;
} Cam47;
typedef struct Obj47 {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
} Obj47;
extern Cam47 *gPlayerActor;
extern s32 gCamUseHeightTrack;
extern s32 gCamSpeedScale;
extern s32 gCamSnapPending;
extern f32 gCamHeightHistory[];
s32 approachAngle(s32, s32, s32);
f32 approachF32(f32, f32, f32);
s32 atan2Angle(f32, f32);
void updateCameraView(Obj47 *);
void cameraCheckResetButtons(Obj47 *, s32);

/* Moves the camera rig toward its follow offset behind the target and refreshes the view. */
void cameraFollowTarget(Obj47 *cam) {
    s32 i;
    s32 closestIdx;
    f32 newHeight;

    cam->x4 = gPlayerActor->x4;
    if (gCamUseHeightTrack == 0) {
        cam->x10 = approachAngle(0, cam->x10, gCamSpeedScale << 7);
        cam->xC = approachF32(gPlayerActor->xC - 1100.0f, cam->xC, 100.0f);
        cam->x8 = approachF32(gPlayerActor->x8 + 270.0f, cam->x8, 100.0f);
        cam->x14 = approachAngle(-atan2Angle(100.0f, 1600.0f), cam->x14, gCamSpeedScale << 7);
        if (gCamSnapPending != 0) {
            cam->xC = gPlayerActor->xC - 1100.0f;
            cam->x8 = gPlayerActor->x8 + 270.0f;
            gCamSnapPending = 0;
        }
    } else {
        closestIdx = 0;
        for (i = 0; i < 4; i++) {
            if (gCamHeightHistory[i] - 50.0f <= gPlayerActor->x8) {
                closestIdx = i;
            }
        }
        if (gPlayerActor->x90 == 1) {
            gCamHeightHistory[closestIdx] = gPlayerActor->x8;
        }
        cam->x14 = approachAngle(-atan2Angle(300.0f, 1500.0f), cam->x14, gCamSpeedScale << 7);
        if (gCamSnapPending != 0) {
            cam->xC = gPlayerActor->xC - 1500.0f;
            cam->x8 = gCamHeightHistory[closestIdx] + 300.0f + 300.0f;
            gCamSnapPending = 0;
        }
        cam->xC = approachF32(gPlayerActor->xC - 1500.0f, cam->xC, 100.0f);
        newHeight = approachF32(gCamHeightHistory[closestIdx] + 300.0f + 300.0f, cam->x8, 100.0f);
        cam->x8 = newHeight;
        if (2600.0f < newHeight) {
            cam->x8 = 2600.0f;
        }
    }
    cam->x18 = 0;
    updateCameraView(cam);
    cameraCheckResetButtons(cam, 15);
}
