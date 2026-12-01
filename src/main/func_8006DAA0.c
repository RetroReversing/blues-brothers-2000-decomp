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

extern char gEffectSoundSlots[];
extern char gCamModeVisited[];

/* Returns 1 when the 12-byte entry at index has no visit-flag index (field at +8 is 0) or its visit flag in gCamModeVisited is set; else 0. */ s32 func_8006DAA0(s32 index) {
    char *__base_D_800B81F4;
    s32 visitIndex;
    s32 disabled;
    s8 *entry;

    __base_D_800B81F4 = gEffectSoundSlots;
    entry = (s8 *)(((index * 0xC) + __base_D_800B81F4));
    visitIndex = (*(s32 *)(entry + (8)));
    disabled = 0;
    if ((visitIndex == 0) || (*(visitIndex + gCamModeVisited) != 0)) {
        disabled = 1;
    }
    return disabled;
}

