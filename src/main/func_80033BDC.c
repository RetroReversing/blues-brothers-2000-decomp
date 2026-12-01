#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(s32);
s16 fixedSin(s32);
s32 cameraGetMode(void);
void loadCameraDistEntry(void *);
extern void *gCameraRig;
extern s32 cameraDistTable[];
extern void *gPlayerActor;
extern s32 gCameraOffsetZ;
extern s32 gCameraOffsetX;
extern s32 gPursuitActive;
extern s32 D_80140030;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Resets the camera rig behind the current target: picks the distance table for the camera mode, then recomputes the rig position. */
void func_80033BDC(s32 arg0) {
    void *rig;
    f32 height;
    s32 a1, a2;
    void *target;

    D_80140030 = 0;
    rig = gCameraRig;
    gPursuitActive = 0;
    F(rig, s32, 0x6C) = arg0;
    F(rig, s32, 0xC0) = 0;
    if (cameraGetMode() == 0x36 || cameraGetMode() == 0x23) {
        cameraDistTable[0] = 800;
        cameraDistTable[2] = 1000;
        cameraDistTable[4] = 1200;
        cameraDistTable[6] = 1000;
        cameraDistTable[8] = 800;
    } else {
        cameraDistTable[0] = 800;
        cameraDistTable[2] = 1200;
        cameraDistTable[4] = 1600;
        cameraDistTable[6] = 1200;
        cameraDistTable[8] = 800;
    }
    loadCameraDistEntry(rig);
    a1 = F(rig, s32, 0x10);
    a2 = F(rig, s32, 0x80);
    target = gPlayerActor;
    F(rig, s32, 0x78) = F(rig, s32, 0x7C);
    F(rig, s32, 0x74) = a1;
    F(rig, s32, 0x14) = a2;
    F(rig, f32, 0x40) = F(target, f32, 4);
    F(rig, f32, 0x44) = F(target, f32, 8);
    F(rig, f32, 0x48) = F(target, f32, 0xC);
    F(rig, f32, 4) = F(rig, f32, 0x40) + (f32)((((-F(rig, s32, 0x78) * fixedSin(F(rig, u16, 0x12))) >> 15) * fixedCos(F(rig, u16, 0x16))) >> 15);
    F(rig, f32, 0xC) = F(rig, f32, 0x48) + (f32)((((-F(rig, s32, 0x78) * fixedCos(F(rig, u16, 0x12))) >> 15) * fixedCos(F(rig, u16, 0x16))) >> 15);
    height = F(rig, f32, 0x44) + (f32)((-F(rig, s32, 0x78) * fixedSin(F(rig, u16, 0x16))) >> 15) + 200.0f;
    gCameraOffsetX = 0;
    F(rig, f32, 8) = height;
    gCameraOffsetZ = 0;
}
