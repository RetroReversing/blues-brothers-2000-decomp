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

s32 isPlayerNearSplinePoint();                                /* extern */
M2C_UNK updatePlayerCameraOrbit(void *);                      /* extern */
M2C_UNK cameraCheckResetButtons(void *, M2C_UNK);             /* extern */
extern s32 cameraDistTable;
extern s32 padButtons;
extern s32 gPadPressed;

/* When the player is near a spline point, resets the camera's 0x6C field, sets the distance from cameraDistTable, clears the reset buttons and masks them from pad input; then always updates the orbit. */ void func_800350F4(void *camera) {
    if (isPlayerNearSplinePoint() != 0) {
        M2C_FIELD(camera, s32 *, 0x6C) = 0;
        M2C_FIELD(camera, s32 *, 0x7C) = (s32) cameraDistTable;
        cameraCheckResetButtons(camera, 0xF);
        padButtons &= ~0x40F;
        gPadPressed &= ~0x40F;
    }
    updatePlayerCameraOrbit(camera);
}

