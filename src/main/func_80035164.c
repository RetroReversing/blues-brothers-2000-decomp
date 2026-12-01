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

s32 isPlayerNearSplinePointWide();                                /* extern */
M2C_UNK updatePlayerCameraOrbit(void *);                      /* extern */
M2C_UNK cameraCheckResetButtons(void *, M2C_UNK);             /* extern */
extern s32 cameraDistTable;
extern s32 padButtons;
extern s32 gPadPressed;

/* Wide-range variant of updateCameraNearSpline: when the player is near a spline point, resets the camera state and clears reset button bit 2 and pad bit 4, then always updates the orbit. */ void func_80035164(void *camera) {
    if (isPlayerNearSplinePointWide() != 0) {
        M2C_FIELD(camera, s32 *, 0x6C) = 0;
        M2C_FIELD(camera, s32 *, 0x7C) = (s32) cameraDistTable;
        cameraCheckResetButtons(camera, 2);
        padButtons &= ~4;
        gPadPressed &= ~4;
    }
    updatePlayerCameraOrbit(camera);
}

