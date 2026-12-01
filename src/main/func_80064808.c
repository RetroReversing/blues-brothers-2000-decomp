#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x30];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x5C];
    s32 fA8;
} Obj;
f32 approachF32(f32, f32, f32);
void aimObjAtPoint(Obj *, s32 *);
void updateCameraView(Obj *);
void cameraCheckResetButtons(Obj *, s32);
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;
extern s32 D_80140228;

/* Eases the camera toward either the fixed view (when fA8 is set) or the follow position behind the camera target, then aims it and checks the reset buttons. */ void func_80064808(Obj *cam) {
    s32 aimPoint[3];
    s32 speed;

    speed = gCamSpeedScale * 100;
    if (cam->fA8 != 0) {
        cam->y = approachF32(cam->f44, cam->y, speed);
        cam->z = approachF32(cam->f48, cam->z, speed);
        aimPoint[0] = 0;
        aimPoint[2] = 0x5FF;
        aimPoint[1] = 700;
    } else {
        cam->x = cam->f40;
        cam->y = approachF32(cam->f44 - 200.0f, cam->y, speed);
        cam->z = approachF32(gPlayerActor->z - 1250.0f, cam->z, speed);
        D_80140228 = 0;
        aimPoint[0] = gPlayerActor->x * 0.5f;
        aimPoint[2] = gPlayerActor->z;
        aimPoint[1] = 500;
    }
    aimObjAtPoint(cam, aimPoint);
    updateCameraView(cam);
    cameraCheckResetButtons(cam, 15);
}

