#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 updateCameraView();
s32 aimObjAtPoint();
s32 cameraCheckResetButtons();
extern f32 cameraAimHeightOffset;
extern void *gPlayerActor;

/* Aims the camera at a point just above the player actor, then updates the view and checks the reset buttons. */ void func_80036F44(s32 camera) {
    s32 aimPoint[3];

    aimPoint[0] = (s32) M2C_FIELD(gPlayerActor, f32 *, 4);
    aimPoint[1] = (s32) (M2C_FIELD(gPlayerActor, f32 *, 8) + cameraAimHeightOffset);
    aimPoint[2] = (s32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
    { aimObjAtPoint(camera, aimPoint); }
    { updateCameraView(camera); }
    cameraCheckResetButtons(camera, 0xF);
}

