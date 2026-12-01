#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 m[4][4];
} Mtx3;
typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x30];
    f32 px;
    f32 py;
    f32 pz;
    u8 pad4C[0x20];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 pad78;
    s32 unk7C;
    u8 pad80[8];
    s32 unk88;
    s32 unk8C;
    u8 pad90[0x70];
    f32 unk100;
    f32 unk104;
} Obj3;

void updateCameraView(Obj3 *);
s32 approachS32(s32, s32, s32);
f32 approachF32(f32, f32, f32);
void syncActorPrevPos(void);
void aimObjAtPoint(Obj3 *, s32 *);
void decomposeMatrixAltOrder(Mtx3 *, s32, s32, s32, s32, s32, s32, f32 *, f32 *, f32 *);
void translateMatrix(Mtx3 *, f32, f32, f32);
void rotateMatrixY(Mtx3 *, f32);
void setupMenuPanels(void);
extern f32 D_80009024;
extern f32 D_80009028;
extern f32 D_8000902C;
extern f64 D_80009030;
extern f64 D_80009038;
extern f64 D_80009040;
extern Mtx3 D_800B76E0;
extern f32 D_800B8320[2];
extern f32 D_800B8328[2];
extern s32 gCamSpeedScale;

/* Camera orbit update: resets to the start view when requested, eases two orbit parameters toward their targets, places the camera on the orbit around the focus point and refreshes the view. */ /* Camera orbit update: on reset it snaps to the start view, eases the orbit angle and radius toward their targets, aims at the focus point and then refreshes the view. */ void func_8006FABC(Obj3 *camera) {
    s32 pos[3];
    f32 out[3];
    Mtx3 m;
    s32 arrived;

    arrived = 0;
    if (camera->unk6C != 0) {
arrived = 1;
camera->unk6C = 0;
        camera->x = 15.0f;
        camera->y = 2755.0f;
        camera->z = 1924.0f;
camera->unk100 = D_800B8320[0];
camera->unk104 = D_800B8320[1];
camera->unk88 = -0x78;
camera->unk8C = 0;
        syncActorPrevPos();
    }
    camera->unk70 = 1;
    if (camera->unk6C == 0) {
        camera->unk100 = approachF32(D_800B8328[0], camera->unk100, gCamSpeedScale * 35.0);
        camera->unk104 = approachF32(D_800B8328[1], camera->unk104, gCamSpeedScale * 35.0);
        if (camera->unk100 == D_800B8328[0]) {
            arrived = 1;
        }
    }
    m = D_800B76E0;
    translateMatrix(&m, camera->px, camera->py, camera->pz);
    rotateMatrixY(&m, (f32)((f32)camera->unk8C * 6.283185307179586) * 1.52587890625e-05);
    translateMatrix(&m, 0.0f, camera->unk104, camera->unk100);
    decomposeMatrixAltOrder(&m, 0, 0, 0, 0, 0, 0, &out[0], &out[1], &out[2]);
    camera->x = out[0];
    camera->y = out[1];
    camera->z = out[2];
    if (camera->unk74 != 0) {
        camera->unk88 = approachS32(0x50, camera->unk88, 0x19);
    }
    pos[0] = camera->px;
    pos[1] = camera->py + camera->unk88;
    pos[2] = camera->pz;
    aimObjAtPoint(camera, pos);
    if (camera->unk7C == 0 && arrived != 0) {
        camera->unk7C = 1;
        setupMenuPanels();
    }
    updateCameraView(camera);
}

