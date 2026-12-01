#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)

s16 fixedCos(u16);
void updatePlayerControl(void *);
void playerTakeHit(void *);
void actorSetAnim(void *, s32, s32);
void setupCameraBehindTarget(void *, s32);
s16 fixedSin(u16);
extern void *gCameraRig;
extern s32 gCrashTriggered;
extern s32 gPauseAllowed;
extern void *gPlayerActor;
void updatePlayerCameraOrbit(void *);
void updateCamModeActor(void *);

/* On the first frame of a crash, plays the crash animation, aims the camera target just ahead of the actor along its heading, sets the camera behind it, and hands control to the crash camera for the take-hit. */ void func_80066B44(void *crashActor) {
    s32 yaw;
    void (*fp)(void *);

    if (M2C_FIELD(crashActor, s32 *, 0x7C) == 0) {
        fp = updateCamModeActor;
        M2C_FIELD(crashActor, void **, 0x9C) = fp;
        actorSetAnim(crashActor, 0xFD, 0x100);
        M2C_FIELD(gPlayerActor, f32 *, 4) = M2C_FIELD(crashActor, f32 *, 4) + (f32) ((fixedSin(M2C_FIELD(crashActor, u16 *, 0x12)) * 0x2D7) >> 0xE);
        M2C_FIELD(gPlayerActor, f32 *, 0xC) = M2C_FIELD(crashActor, f32 *, 0xC) + (f32) ((fixedCos(M2C_FIELD(crashActor, u16 *, 0x12)) * 0x2D7) >> 0xE);
        M2C_FIELD(gPlayerActor, f32 *, 8) = M2C_FIELD(crashActor, f32 *, 8);
        yaw = M2C_FIELD(crashActor, s32 *, 0x10);
        M2C_FIELD(gPlayerActor, s32 *, 0) = 3;
        M2C_FIELD(gPlayerActor, void **, 0x9C) = updatePlayerControl;
        M2C_FIELD(gPlayerActor, s32 *, 0x10) = yaw;
        setupCameraBehindTarget(crashActor, yaw);
        gCrashTriggered = 1;
        M2C_FIELD(gCameraRig, void **, 0x9C) = updatePlayerCameraOrbit;
        M2C_FIELD(crashActor, s32 *, 0xC0) = 0;
        playerTakeHit(gPlayerActor);
        gCrashTriggered = 0;
        gPauseAllowed = 1;
        fp = M2C_FIELD(gPlayerActor, void (**)(void *), 0x9C);
        fp(gPlayerActor);
    }
}

