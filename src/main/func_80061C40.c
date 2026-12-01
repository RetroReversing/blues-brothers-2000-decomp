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

/* Loads the spider asset slot; registers its sound slots, or only the final one when gWaveTextEnabled is set. */ /* Loads the spider asset slot and its sound slots; the last sound is skipped when gWaveTextEnabled is set. */ void func_80061C40(void) {
    M2C_UNK lastSoundId;
    M2C_UNK lastSoundAsset;
    M2C_UNK lastSoundLoop;

    loadAssetIntoSlot(0x14, 0x2C5);
    lastSoundId = 0x98;
    if (gWaveTextEnabled == 0) {
        setSoundSlot(0x97, 0x2C4, 0);
        setSoundSlot(0x98, 0x2C7, 0);
        setSoundSlot(0x99, 0x2C2, 0);
        setSoundSlot(0x9B, 0x2C6, 1);
        lastSoundId = 0x9A;
        lastSoundAsset = 0x2C3;
        lastSoundLoop = 1;
    } else {
        lastSoundAsset = 0x2C7;
        lastSoundLoop = 0;
    }
    setSoundSlot(lastSoundId, lastSoundAsset, lastSoundLoop);
}

