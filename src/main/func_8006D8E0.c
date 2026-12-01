#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Raises a fade value by 0x10 per call, clamping it to 0xFF. */ void func_8006D8E0(s32 *fade) {
    s32 nextValue;
    s32 fadeValue;

    fadeValue = *fade;
    nextValue = fadeValue + 0x10;
    if ((fadeValue >= 0xFF) || (*fade = (fadeValue + 0x10), (((fadeValue + 0x10) < 0x100) == 0))) {
        *fade = 0xFF;
    }
}

