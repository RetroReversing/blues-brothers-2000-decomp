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

/* Loads the enemy model asset and the eight enemy sound effects into their sound slots. */ /* Loads the enemy model asset and the eight enemy sound effects into their sound slots; the third argument flags slots that loop. */ void func_80059B20(void) {
    loadAssetIntoSlot(0x13, 0x388);
    setSoundSlot(0x38, 0x38D, 1);
    setSoundSlot(0x39, 0x390, 1);
    setSoundSlot(0x3A, 0x38A, 1);
    setSoundSlot(0x3B, 0x38B, 0);
    setSoundSlot(0x3C, 0x38C, 0);
    setSoundSlot(0x3D, 0x38E, 0);
    setSoundSlot(0x3E, 0x38F, 0);
    setSoundSlot(0x3F, 0x391, 0);
}

