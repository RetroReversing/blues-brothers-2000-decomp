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

M2C_UNK updateCameraView();                            /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK cameraCheckResetButtons(void *, M2C_UNK);             /* extern */
extern s32 savedCameraCallback;
extern s32 savedPlayerCallback;
extern s32 savedCameraParam10;
extern s32 savedCameraParam14;
extern void *gPlayerActor;
extern f32 savedCameraX;
extern f32 savedCameraY;
extern f32 savedCameraZ;

/* Runs the camera update each frame. When the swap timer on the camera expires, it restores the saved camera position, parameters and callbacks, and the player's saved callback. */ void func_80017E34(void *camera) {
    updateCameraView();
    cameraCheckResetButtons(camera, 0xF);
    if (tickActorTimerExpired(camera) != 0) {
        M2C_FIELD(camera, s32 *, 0x9C) = (s32) savedCameraCallback;
        M2C_FIELD(camera, f32 *, 4) = (f32) savedCameraX;
        M2C_FIELD(camera, f32 *, 8) = (f32) savedCameraY;
        M2C_FIELD(camera, f32 *, 0xC) = (f32) savedCameraZ;
        M2C_FIELD(camera, s32 *, 0x10) = (s32) savedCameraParam10;
        M2C_FIELD(camera, s32 *, 0x14) = (s32) savedCameraParam14;
        M2C_FIELD(gPlayerActor, s32 *, 0x9C) = (s32) savedPlayerCallback;
    }
}

