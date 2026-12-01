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

M2C_UNK updateCameraView(void *);                      /* extern */
s32 shiftRightTowardZero(s32, M2C_UNK);                    /* extern */
s32 wrapAngle16(s32);                             /* extern */
extern void *gPlayerActor;
extern s32 gPadPressed;
extern s32 gStickX;
extern s32 gStickY;
extern s32 gSavedCamPitch;
extern s32 gSavedCamYaw;
extern s32 D_80140228;
extern M2C_UNK updatePlayerCameraOrbit;
extern M2C_UNK updatePlayerControl;

/* Steers the camera from the analog stick while in free-look; on pad press it restores the saved yaw/pitch and returns to follow mode. */ void func_80033F6C(void *cam) {
    s32 newPitch;
    s32 wrappedPitch;

    if (gPadPressed != 0) {
        M2C_FIELD(cam, s32 *, 0xC0) = 0;
        M2C_FIELD(gPlayerActor, s32 *, 0x14) = 0;
        if (M2C_FIELD(gPlayerActor, s32 *, 0x9C) == &updatePlayerControl) {
            M2C_FIELD(gPlayerActor, s32 *, 0x68) = 3;
        }
        M2C_FIELD(cam, s32 *, 0x10) = (s32) gSavedCamYaw;
        M2C_FIELD(cam, s32 *, 0x14) = (s32) gSavedCamPitch;
        M2C_FIELD(cam, M2C_UNK **, 0x9C) = &updatePlayerCameraOrbit;
        return;
    }
    do { M2C_FIELD(cam, s32 *, 0x10) = (s32) (M2C_FIELD(cam, s32 *, 0x10) + (shiftRightTowardZero(gStickX, 3) * 0x50)); } while (0);
    newPitch = M2C_FIELD(cam, s32 *, 0x14) - (shiftRightTowardZero(gStickY, 3) * 0x50);
    M2C_FIELD(cam, s32 *, 0x14) = newPitch;
    wrappedPitch = wrapAngle16(newPitch);
    M2C_FIELD(cam, s32 *, 0x14) = wrappedPitch;
    if (wrappedPitch < -0x1B58) {
        M2C_FIELD(cam, s32 *, 0x14) = -0x1B58;
    }
    if (M2C_FIELD(cam, s32 *, 0x14) >= 0x2329) {
        M2C_FIELD(cam, s32 *, 0x14) = 0x2328;
    }
    M2C_FIELD(cam, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
    M2C_FIELD(cam, f32 *, 8) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 8) + 300.0f);
    M2C_FIELD(cam, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
    updateCameraView(cam);
    D_80140228 = 0;
    M2C_FIELD(gPlayerActor, s32 *, 0x10) = (s32) M2C_FIELD(cam, s32 *, 0x10);
}


