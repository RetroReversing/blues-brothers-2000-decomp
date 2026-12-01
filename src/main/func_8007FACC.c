#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 m[4][4];
} Mtx;
typedef struct Obj Obj;
struct Obj {
    s32 pad0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x54];
    s32 unk64;
    u8 pad68[4];
    s32 unk6C;
    s32 unk70;
    u8 pad74[8];
    s32 unk7C;
    u8 pad80[0x1C];
    void (*unk9C)(Obj *);
    u8 padA0[0x60];
    f32 unk100;
};
typedef struct {
    u8 pad0[0x90];
    s32 unk90;
} Ctl;
typedef struct {
    u8 pad0[0xA8];
    s32 unkA8;
} Cam;

s32 atan2Angle(f32, f32);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16(s32);
f32 approachF32(f32, f32, f32);
f32 absF32(f32);
void updateCameraAimAtTarget(Obj *);
void decomposeMatrixAltOrder(Mtx *, s32, s32, s32, s32, s32, s32, f32 *, f32 *, f32 *);
void translateMatrix(Mtx *, s32, f32, f32);
void rotateMatrixY(Mtx *, f32);
void updateCameraFreeLook(Obj *);
extern Cam *gCameraRig;
extern Ctl *gGameState;
extern Mtx D_800B76E0;
extern f32 D_800B8708[];
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;
extern s32 gPadPressed;
extern s32 gCameraResetTimer;

/* Keeps this object orbiting the camera target at a set radius and height, turning to follow the target's heading. */ /* Keeps this orbit object circling the camera target at a set radius and height, turning to face the target's heading; the Start button hands it to the next handler. */ void func_8007FACC(Obj *orbit) {
    Mtx m;
    f32 pos[3];
    s32 targetYaw;
    s32 yaw;
    f32 radians;

    if (absF32(gPlayerActor->x) < 500.0 && absF32(gPlayerActor->z) < 500.0) {
        orbit->unk70 = 1;
    }
    targetYaw = atan2Angle(gPlayerActor->x, gPlayerActor->z) + 0x2000;
    if (orbit->unk70 != 0) {
        yaw = approachAngle(targetYaw, orbit->unk6C, gCamSpeedScale << 8);
        orbit->unk6C = yaw;
        if (yaw == targetYaw) {
            orbit->unk70 = 0;
        }
    } else {
        orbit->unk6C = wrapAngle16(targetYaw);
    }
    if (orbit->unk6C >= -0x8FB && orbit->unk6C < 0x3E8) {
        orbit->unk7C = 1;
    } else {
        orbit->unk7C = 0;
    }
    orbit->unk100 = approachF32(D_800B8708[orbit->unk7C], orbit->unk100, gCamSpeedScale * 16);
    radians = (f32)orbit->unk6C * 6.283185307179586;
    radians = radians * 1.52587890625e-05;
    m = D_800B76E0;
    rotateMatrixY(&m, radians);
    translateMatrix(&m, 0, 850.0f, orbit->unk100);
    decomposeMatrixAltOrder(&m, 0, 0, 0, 0, 0, 0, &pos[0], &pos[1], &pos[2]);
    orbit->x = pos[0];
    orbit->y = pos[1];
    orbit->z = pos[2];
    updateCameraAimAtTarget(orbit);
    gCameraRig->unkA8 = 0;
    if (gGameState->unk90 != 0) {
        if (gPadPressed & 8) {
            orbit->unk9C = updateCameraFreeLook;
            orbit->unk64 = 120;
            orbit->unk7C = 100;
        }
    } else {
        gCameraResetTimer = 4;
    }
}

