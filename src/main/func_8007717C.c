#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern s32 gWaveTextEnabled;

/* Loads the wave-text asset and its sound slots; the extra voice slots are only loaded when gWaveTextEnabled is 0. */ void func_8007717C(void) {
    loadAssetIntoSlot(0x4F, 0x3CA);
    setSoundSlot(0x13D, 0x3CF, 0);
    if (gWaveTextEnabled == 0) {
        setSoundSlot(0x13E, 0x3CE, 0);
        setSoundSlot(0x13F, 0x3CD, 0);
        setSoundSlot(0x140, 0x3D0, 1);
        setSoundSlot(0x141, 0x3CB, 1);
        setSoundSlot(0x142, 0x3CC, 1);
    }
}

