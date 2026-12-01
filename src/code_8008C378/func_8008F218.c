#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80009D88;
extern s32 D_8017B224;

/* Advances the shared shift-register state eight steps, then scales value by the register's fraction; used by the sequence byte readers. */ s32 func_8008F218(s32 value) {
    s32 shifted;
    s32 masked;
    s32 feedback;
    s32 step;

    step = 0;
    do {
        shifted = D_8017B224 * 2;
        masked = D_8017B224 & 0x48000000;
        feedback = (masked == 0x48000000) | (masked == 0x08000000);
        D_8017B224 = shifted;
        step += 1;
        if (feedback != 0) {
            D_8017B224 = shifted | 1;
        }
    } while (step < 8);
    return (s32) ((f32) value * (((f32) D_8017B224 / D_80009D88) / D_80009D88));
}

