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

/* Loads the enemy assets for a wave; sound slots are only set up when wave text is off, and the last slot is always bound. */ void func_8005A838(void) {
    M2C_UNK slot;
    M2C_UNK sound;

    loadAssetIntoSlot(0x2D, 0x30E);
    slot = 0x6C;
    if (gWaveTextEnabled == 0) {
        loadAssetIntoSlot(0x3B, 0x307);
        setSoundSlot(0x6B, 0x30C, 0);
        setSoundSlot(0x6C, 0x30D, 0);
        setSoundSlot(0x6D, 0x311, 0);
        setSoundSlot(0x6E, 0x308, 0);
        setSoundSlot(0x6F, 0x30B, 0);
        setSoundSlot(0x70, 0x309, 0);
        setSoundSlot(0x71, 0x30A, 0);
        setSoundSlot(0x72, 0x30F, 0);
        slot = 0x73;
        sound = 0x310;
    } else {
        sound = 0x30D;
    }
    setSoundSlot(slot, sound, 0);
}

