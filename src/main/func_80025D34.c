#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPadJustPressed;
extern s32 padButtons;
extern s32 gPadPrevButtons;
extern s32 gPadHeld;
extern s32 D_80107090;
extern s32 gPadPressed;
extern u8 gPadConnectedMask;
extern s32 gStickX;
extern s32 gStickY;
extern s32 gPadStickX;
extern s32 gPadStickY;

/* Shifts each connected controller's button and stick state into the per-port arrays once per frame. */ void func_80025D34(void) {
    s32 port;

    port = 0;
    do {
        if (((s32) gPadConnectedMask >> port) & 1) {
            *(&padButtons + port) = *(&gPadHeld + port);
            *(&gStickX + port) = *(&gPadStickX + port);
            *(&gStickY + port) = *(&gPadStickY + port);
            *(&gPadPressed + port) = *(&gPadJustPressed + port);
            *(&D_80107090 + port) = *(&padButtons + port);
            *(&gPadHeld + port) = *(&gPadPrevButtons + port);
            *(&gPadJustPressed + port) = 0;
        }
        port += 1;
    } while (port < 4);
}

