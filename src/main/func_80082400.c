#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cameraGetMode();                                /* extern */

/* Maps the current camera mode to a combo stage index 0-8, or -1 if the mode is not a combo stage. */ s32 func_80082400(void) {
    s32 cameraMode;
    s32 stageIndex;

    stageIndex = -1;
    cameraMode = cameraGetMode();
    switch (cameraMode) {
    case 0xA:
        stageIndex = 0;
        break;
    case 0xB:
        stageIndex = 1;
        break;
    case 0x1A:
        stageIndex = 2;
        break;
    case 0x1B:
        stageIndex = 3;
        break;
    case 0x26:
        stageIndex = 4;
        break;
    case 0x27:
        stageIndex = 5;
        break;
    case 0x35:
        stageIndex = 6;
        break;
    case 0x39:
        stageIndex = 7;
        break;
    case 0x3A:
        stageIndex = 8;
        break;
    }
    return stageIndex;
}

