#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;

extern s32 gRdpModeIndex;
extern Gfx gRdpModeCmds1Cycle[][4];
extern Gfx gRdpModeCmds2Cycle[][4];
extern s32 gRdpInitDone;
extern s32 gRdpLastMode;

/* Emits the RDP cycle-mode setup command once per mode change when the RDP is not yet initialised. */ Gfx *func_80045678(Gfx *dl, s32 cycleMode, s32 flags) {
    Gfx *t;
    s32 modeIndex;

    if (gRdpInitDone == 0 && (flags & 1) && gRdpLastMode != cycleMode) {
        gRdpLastMode = cycleMode;
        if (cycleMode == 2) {
            modeIndex = gRdpModeIndex; *dl++ = gRdpModeCmds2Cycle[modeIndex][0];
        } else {
            modeIndex = gRdpModeIndex; *dl++ = gRdpModeCmds1Cycle[modeIndex][0];
        }
    }
    return dl;
}

