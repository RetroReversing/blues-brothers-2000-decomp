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

/* Loads the crash-scene asset slots and registers the sound effects they use. */ void func_80077B9C(void) {
    loadAssetIntoSlot(0x72, 0x713);
    setSoundSlot(0x19C, 0x712, 0);
    setSoundSlot(0x19D, 0x711, 0);
    setSoundSlot(0x19E, 0x716, 1);
    setSoundSlot(0x19F, 0x714, 1);
    setSoundSlot(0x1A0, 0x715, 1);
    setSoundSlot(0x1A1, 0x718, 0);
    setSoundSlot(0x1A2, 0x717, 0);
    loadAssetIntoSlot(0x74, 0xB2C);
    setSoundSlot(0x1A3, 0xB2D, 0);
}

