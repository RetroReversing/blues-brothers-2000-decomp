#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Hdr { u8 p0[0xBC]; s32 fBC; } Hdr;
typedef struct Obj {
    u8 p0[4]; f32 f4; f32 f8; f32 fC; s32 f10; s32 f14; s32 f18; u8 p1[0x54]; s32 f70; s32 f74; u8 p2[4]; s32 f7C;
} Obj;
extern Obj *findCameraSwapTarget(s32);
extern f32 approachF32(f32, f32, f32);
extern void syncActorPrevPos(Obj *);
extern void setupMenuPanels();
extern void updateCameraView(Obj *);
extern Hdr *gGameState;
extern s32 D_800B8200;
extern s32 gCamSpeedScale;
extern s32 padButtons;

/* Camera follow: moves the camera toward the current target actor, easing its position at a set speed, or snaps to it when the target changes, then updates the view. */ void func_8006FD58(Obj *cam) {
    f32 speed;
    s32 targetId;
    s32 synced;
    Obj *target;

    targetId = gGameState->fBC;
    synced = 0;
    if (targetId != 0) {
        target = findCameraSwapTarget(targetId);
        if (cam->f70 != 0) {
            if (target != NULL) {
                cam->f4 = target->f4;
                cam->f8 = target->f8;
                cam->fC = target->fC;
                synced = 1;
                if (gGameState->fBC > 0) {
                    cam->f70 = 0;
                }
            }
        } else {
            speed = 50.0f;
            if (padButtons & 0x2030) {
                speed = 187.5f;
            }
            speed = speed * (f32) gCamSpeedScale;
            if ((target != NULL) && (D_800B8200 == 0)) {
                cam->f4 = approachF32(target->f4, cam->f4, speed);
                cam->fC = approachF32(target->fC, cam->fC, speed);
            }
        }
        if ((cam->f7C == 0) && (target != NULL) && (cam->f4 == target->f4) && (cam->fC == target->fC)) {
            cam->f7C = 1;
            synced = 1;
            setupMenuPanels();
        }
        if (synced != 0) {
            cam->f10 = target->f10;
            cam->f14 = target->f14;
            cam->f18 = target->f18;
            syncActorPrevPos(cam);
            cam->f74 = 0;
        }
        updateCameraView(cam);
    }
}

