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

/* Loads the wave-text asset slot and its sound slots; the extra sound slots are only set up when wave text is disabled. */ void func_80056D80(void) {
    loadAssetIntoSlot(0x1B, 0x3C1);
    setSoundSlot(0xA3, 0x3BE, 0);
    if (gWaveTextEnabled == 0) {
        setSoundSlot(0xA2, 0x3BE, 0);
        setSoundSlot(0xA4, 0x3BF, 0);
        setSoundSlot(0xA6, 0x3BC, 0);
        setSoundSlot(0xA5, 0x3C3, 0);
        setSoundSlot(0xA7, 0x3BD, 0);
        setSoundSlot(0xA8, 0x3C2, 0);
    }
}

