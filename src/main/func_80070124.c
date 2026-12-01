#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 loadSoundEffect(s32);
void updateCameraOrbit(void);
void updateCameraTargetFollow(void);

typedef struct {
    u8 pad[0x64];
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    u8 pad94[0x9C - 0x94];
    void *f9C;
    u8 padA0[0xBC - 0xA0];
    s32 fBC;
} ObjE;

typedef struct {
    u8 pad[0x1C];
    s32 f1C;
    s32 f20;
} StateE;

extern ObjE *gCameraRig;
extern s32 levelEndPhase;
extern s32 D_800B81E0[];
extern s32 gEffectSoundSlots;
extern StateE gStageClock;
extern s32 gCourtIndex;
extern s32 padButtons[];
extern ObjE *levelEndObj;

/* Camera mode select state: on first frame sets up the camera mode; then input flags step the selected count (1-4), confirm the orbit camera, or commit the choice to the pickup stats. */ void func_80070124(ObjE *self) {
    ObjE *cam;

    if (self->f7C == 0) {
        self->f64 = 0x64;
        self->f68 = 0xF;
        self->f6C = 0;
        self->f7C = 1;
        self->f84 = 0;
        self->f88 = 0;
        self->f90 = 0;
        if (levelEndPhase == 2) {
            self->fBC = gCourtIndex + 1;
            gCameraRig->f9C = updateCameraTargetFollow;
            gCameraRig->f70 = 1;
        } else {
            self->fBC = 0;
            gCameraRig->f9C = updateCameraOrbit;
            gCameraRig->f6C = 1;
        }
        levelEndPhase = 0;
        gCameraRig->f7C = 0;
        gCameraRig->f74 = 0;
    }
    if (self->f90 & 0x2000) {
        if (self->fBC != 0) {
            gStageClock.f20 = self->fBC - 1;
            gStageClock.f1C = 0;
        } else {
            gStageClock.f20 = 3;
            gStageClock.f1C = 0xB;
        }
        levelEndObj->f78 = 1;
        self->f64 = 0x32;
        self->f90 = 0;
        gCameraRig->f74 = 0x32;
        return;
    }
    if (self->f90 & 0x1000) {
        cam = gCameraRig;
        cam->f74 = 0;
        if (self->f90 & 0x10) {
            self->fBC = 0;
            cam->f6C = 1;
            cam->f9C = updateCameraOrbit;
            gEffectSoundSlots = loadSoundEffect(D_800B81E0[0]);
        } else {
            if (self->f90 & 1) {
                self->fBC--;
                if (self->fBC <= 0) {
                    self->fBC = 1;
                }
            }
            if (self->f90 & 2) {
                self->fBC++;
                if (self->fBC >= 5) {
                    self->fBC = 4;
                }
            }
        }
        self->f64 = 0x32;
        self->f90 = 0;
        gCameraRig->f7C = 0;
        padButtons[0] = 0;
    }
}

