#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 cameraGetMode();                                /* extern */
s32 isCameraAtDropHeight(void *);                          /* extern */
M2C_UNK spawnRandomEffect(void *); /* extern */
M2C_UNK beginCameraSwap(M2C_UNK);                     /* extern */
void *findActorByKey(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK sendAudioStateCommand(M2C_UNK);                     /* extern */
M2C_UNK spinYawByCamSpeed(void *);                      /* extern */
f32 getCameraTargetDist(void *, f32, M2C_UNK);            /* extern */
extern s32 gCamSpeedScale;
extern u8 gCamModeVisited[];
extern M2C_UNK animStepKeys;

/* Runs a camera mode's update: once the mode has been visited it calls the camera's regular update callback; on the first visit it ramps the camera in and, when the target is in range, hands control to the intro actor. */ void func_80018610(void *camera) {
    u8 *visitedModes;
    f32 maxTargetDist;
    s32 pullStep;
    s32 rampTimer;
    void *introActor;

    visitedModes = gCamModeVisited;
    if (*(cameraGetMode() + visitedModes) != 0) {
        M2C_FIELD(camera, M2C_UNK (**)(void *), 0xA0)(camera);
        return;
    }
    M2C_FIELD(camera, s32 *, 0) = 0x12D;
    rampTimer = M2C_FIELD(camera, s32 *, 0x5C) + gCamSpeedScale;
    M2C_FIELD(camera, s32 *, 0x5C) = rampTimer;
    if (rampTimer >= 0x100) {
        M2C_FIELD(camera, s32 *, 0x5C) = 0xFF;
    }
    pullStep = (0xFF - M2C_FIELD(camera, s32 *, 0x5C)) * gCamSpeedScale;
    M2C_FIELD(camera, s32 *, 0x10) = (s32) (M2C_FIELD(camera, s32 *, 0x10) + (pullStep * 4));
    if (M2C_FIELD(camera, s32 *, 0x5C) != 0xFF) {
        spawnRandomEffect(camera);
    }
    if (M2C_FIELD(camera, s32 *, 0x7C) == 2) {
        spinYawByCamSpeed(camera);
    }
    maxTargetDist = 200.0f;
    if ((getCameraTargetDist(camera, maxTargetDist, 0) != maxTargetDist) && (isCameraAtDropHeight(camera) != 0)) {
        introActor = findActorByKey(0x100E, 0);
        if (introActor != NULL) {
            M2C_FIELD(introActor, s32 *, 0x6C) = 1;
            M2C_FIELD(camera, M2C_UNK **, 0x9C) = &animStepKeys;
            M2C_FIELD(M2C_FIELD(camera, void **, 0xA8), s32 *, 0x68) = 0xE;
            M2C_FIELD(M2C_FIELD(camera, void **, 0xA8), M2C_UNK (**)(void *), 0x9C) = spinYawByCamSpeed;
            M2C_FIELD(camera, s32 *, 0x7C) = 2;
            beginCameraSwap(0xB);
            sendAudioStateCommand(1);
        }
    }
}

