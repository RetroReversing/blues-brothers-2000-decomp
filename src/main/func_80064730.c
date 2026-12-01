#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void updateCameraView(void *);
f32 approachF32(f32, f32, f32);
void aimObjAtPoint(void *, s32 *);
void cameraCheckResetButtons(void *, s32);
extern s32 gCamSpeedScale;
extern void *gPlayerActor;

/* Per-frame intro camera update: eases the camera height toward the player's height, follows the target's position, then aims at the target and checks the reset buttons. */ void func_80064730(void *camera) {
    s32 aimPoint[3];

    F(camera, f32 *, 0xC) = approachF32(F(gPlayerActor, f32 *, 0xC) - 1250.0f, F(camera, f32 *, 0xC), gCamSpeedScale * 50);
    F(camera, f32 *, 4) = F(camera, f32 *, 0x40);
    F(camera, f32 *, 8) = F(camera, f32 *, 0x44) - 200.0f;
    aimPoint[0] = F(F(camera, void **, 0xA8), f32 *, 4);
    aimPoint[1] = F(F(camera, void **, 0xA8), f32 *, 8);
    aimPoint[2] = F(F(camera, void **, 0xA8), f32 *, 0xC);
    aimObjAtPoint(camera, aimPoint);
    updateCameraView(camera);
    cameraCheckResetButtons(camera, 0xF);
}

