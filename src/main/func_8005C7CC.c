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

/* Loads the cop's sound bank and fills its sound slots; the wave-text variant uses a different set of sound IDs. */ void func_8005C7CC(void) {
    M2C_UNK lastSlot;
    M2C_UNK lastSoundId;

    loadAssetIntoSlot(0xD, 0xB25);
    lastSlot = 0x32;
    if (gWaveTextEnabled == 0) {
        setSoundSlot(0x32, 0xB29, 0);
        setSoundSlot(0x33, 0xB26, 1);
        setSoundSlot(0x34, 0xB27, 1);
        setSoundSlot(0x35, 0xB28, 1);
        setSoundSlot(0x36, 0xB2B, 0);
        lastSlot = 0x37;
        lastSoundId = 0xB2A;
    } else {
        lastSoundId = 0xB29;
    }
    setSoundSlot(lastSlot, lastSoundId, 0);
}

