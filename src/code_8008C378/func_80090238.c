#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setDelayFxParams();
s32 alFilterSetSource();
extern s32 gDelayFxPresetCount;
extern char gDelayFxPresets[];
extern void *gFxSynth;

/* Applies delay FX preset presetIndex to the synth and points its FX source at the delay state; returns 1 if the index is out of range, 0 otherwise. */ s32 func_80090238(s32 presetIndex) {
    s32 fxSource;

    if (presetIndex >= gDelayFxPresetCount) {
        return 1;
    }
    setDelayFxParams(*(s32 *)(gDelayFxPresets + (presetIndex * 4)));
    fxSource = M2C_FIELD(gFxSynth, s32 *, 0x34);
    alFilterSetSource(fxSource + 0x20, 1, fxSource);
    return 0;
}

