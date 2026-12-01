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

s32 cameraGetMode();                                /* extern */
M2C_UNK warmUpIsqrtCache();                            /* extern */
extern s32 gCameraModeDrops;
extern s32 gLastCameraMode;

/* Counts each time the camera mode drops below the previous frame's mode, then stores the current mode for the next frame. */ void func_8008A074(void) {
    s32 *lastModePtr;
    s32 pad[32];
    do { warmUpIsqrtCache(); } while (0);
    lastModePtr = &gLastCameraMode;
    if (cameraGetMode() < (*lastModePtr)) {
        gCameraModeDrops += 1;
    }
    (*lastModePtr) = cameraGetMode();
}

