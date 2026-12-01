#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

extern M2C_UNK viModeConfig;
extern s32 gSavedViCfg490;
extern s32 gSavedViCfg4A4;
extern s32 gSavedViCfg48C;
extern s32 gSavedViCfg4A0;

/* Copies four saved video-mode fields back into viModeConfig, used on shutdown before the screen is blanked. */ void func_80088C10(void) {
    s8 *cfgBytes;
    cfgBytes = (s8 *)(&viModeConfig);
    (*(s32 *)(cfgBytes + (0x490))) = (s32) gSavedViCfg490;
    (*(s32 *)((s8 *)(&viModeConfig) + (0x4A4))) = (s32) gSavedViCfg4A4;
    (*(s32 *)((s8 *)(&viModeConfig) + (0x48C))) = (s32) gSavedViCfg48C;
    (*(s32 *)((s8 *)(&viModeConfig) + (0x4A0))) = (s32) gSavedViCfg4A0;
}

