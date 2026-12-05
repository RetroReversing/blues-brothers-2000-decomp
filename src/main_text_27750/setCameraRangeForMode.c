#include "common_local_source_158913790763.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cameraGetMode();                                /* extern */
extern s32 gCameraModeRange;

/* Sets gCameraModeRange to a per-camera-mode value, with a default for modes that are not listed. */ void setCameraRangeForMode(void) {
    s32 mode;

    mode = cameraGetMode();
    switch (mode)
    {
    case 0x16:
      gCameraModeRange = 0x1388;
      break;
    case 0x25:
      gCameraModeRange = 0x3E80;
      break;
    case 0x30:
      gCameraModeRange = 0x2710;
      break;
    default:
      gCameraModeRange = 0x1F40;
      break;
    }
}
