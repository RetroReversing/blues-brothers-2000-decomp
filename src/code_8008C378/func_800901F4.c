#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800FEEBC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080B2C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009958C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CE50 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern void *gDelayFxPresets;

/* Returns the largest offset-4 size across the NULL-terminated gDelayFxPresets table. */ s32 func_800901F4(void) {
    void **presetTable;
    s32 presetSize;
    s32 maxSize;
    void **preset;

    maxSize = 0;
    presetTable = &gDelayFxPresets;
    if ((*presetTable) != NULL) {
        preset = presetTable;
        do {
            presetSize = M2C_FIELD(*preset, s32 *, 4);
            if (maxSize < presetSize) {
                maxSize = presetSize;
            }
            preset += 1;
        } while (*preset != NULL);
    }
    return maxSize;
}

