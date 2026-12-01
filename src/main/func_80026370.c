#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 lockPakAccess();
s32 unlockPakAccess();
s32 checkPakSaveStatus();
s32 initMemPak();
s32 osPfsChecker();
extern s32 gPakInitWarning;
extern char gPakFs[];

/* Checks the controller pak in the given slot and returns 1 if the pak init warning is set afterwards. */ s32 func_80026370(s32 slot) {
    lockPakAccess();
    osPfsChecker((slot * 0x68) + gPakFs);
    unlockPakAccess();
    lockPakAccess();
    initMemPak(1);
    unlockPakAccess();
    if (gPakInitWarning != 0) {
        return 1;
    }
    checkPakSaveStatus();
    return gPakInitWarning != 0;
}

