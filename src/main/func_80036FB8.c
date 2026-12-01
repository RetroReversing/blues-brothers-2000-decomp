#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPadPressed;
extern s32 gCameraResetTimer;

/* Arms the camera reset timer when a reset button combination from buttonMask is held. Each bit in buttonMask enables one of the four C-button/stick checks. */ void func_80036FB8(s32 arg0, s32 buttonMask) {
    if ((buttonMask & 1) && (gPadPressed & 8)) {
        gCameraResetTimer = 8;
    }
    if ((buttonMask & 2) && (gPadPressed & 4)) {
        gCameraResetTimer = 8;
    }
    if ((buttonMask & 4) && (gPadPressed & 2)) {
        gCameraResetTimer = 8;
    }
    if ((buttonMask & 8) && (gPadPressed & 1)) {
        gCameraResetTimer = 8;
    }
}

