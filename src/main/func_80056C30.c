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

/* Loads the stage spawn asset slot and registers its seven sound slots. */ void func_80056C30(void) {
    loadAssetIntoSlot(0x24, 0xAD9);
    setSoundSlot(0xD0, 0xAD8, 0);
    setSoundSlot(0xD1, 0xADE, 0);
    setSoundSlot(0xD2, 0xADB, 0);
    setSoundSlot(0xD3, 0xADD, 1);
    setSoundSlot(0xD4, 0xADC, 0);
    setSoundSlot(0xD5, 0xAD6, 1);
    setSoundSlot(0xD6, 0xADA, 1);
}

