#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK updateCameraView(void *);                      /* extern */
s32 shiftRightTowardZero(s32, M2C_UNK);                    /* extern */
s32 wrapAngle16(s32);                             /* extern */
extern void *gPlayerActor;
extern s32 gPadPressed;
extern s32 gStickX;
extern s32 gStickY;
extern M2C_UNK updateOrbitCamera;

/* Per-frame update for the free-look camera: the control stick turns the view and clamps pitch, and a button press returns control to the orbit camera. Before the look starts, it snaps to the player's position. */ /* Per-frame update for the free-look camera: the control stick turns the view and clamps pitch, and a button press returns control to the orbit camera. The second phase eases the camera behind the player. */ void func_8007F990(void *cam) {
    s32 pitch;
    s32 wrappedPitch;

    M2C_FIELD(cam, s32 *, 0xC0) = 1;
    if (M2C_FIELD(cam, s32 *, 0x7C) != 0x64) {
        M2C_FIELD(cam, s32 *, 0x10) = (s32) (M2C_FIELD(cam, s32 *, 0x10) + (shiftRightTowardZero(gStickX, 3) * 0x50));
        pitch = M2C_FIELD(cam, s32 *, 0x14) - (shiftRightTowardZero(gStickY, 3) * 0x50);
        M2C_FIELD(cam, s32 *, 0x14) = pitch;
        wrappedPitch = wrapAngle16(pitch);
        M2C_FIELD(cam, s32 *, 0x14) = wrappedPitch;
        if (wrappedPitch < -0x1B58) {
            M2C_FIELD(cam, s32 *, 0x14) = -0x1B58;
        }
        if (M2C_FIELD(cam, s32 *, 0x14) >= 0x2329) {
            M2C_FIELD(cam, s32 *, 0x14) = 0x2328;
        }
        M2C_FIELD(gPlayerActor, s32 *, 0x10) = (s32) M2C_FIELD(cam, s32 *, 0x10);
        if (((gPadPressed & 0xC00F) | M2C_FIELD(gPlayerActor, s32 *, 0xF0)) != 0) {
            M2C_FIELD(cam, s32 *, 0xC0) = 0;
            M2C_FIELD(cam, M2C_UNK **, 0x9C) = &updateOrbitCamera;
        }
    } else {
        M2C_FIELD(cam, f32 *, 4) = (f32) M2C_FIELD(gPlayerActor, f32 *, 4);
        M2C_FIELD(cam, f32 *, 8) = (f32) (M2C_FIELD(gPlayerActor, f32 *, 8) + 300.0f);
        M2C_FIELD(cam, f32 *, 0xC) = (f32) M2C_FIELD(gPlayerActor, f32 *, 0xC);
        M2C_FIELD(cam, s32 *, 0x10) = (s32) M2C_FIELD(gPlayerActor, s32 *, 0x10);
        M2C_FIELD(cam, s32 *, 0x14) = 0;
        M2C_FIELD(cam, s32 *, 0x7C) = (s32) (M2C_FIELD(cam, s32 *, 0x7C) + 1);
    }
    updateCameraView(cam);
}

