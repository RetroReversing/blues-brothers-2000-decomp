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

/* Loads the asset slot and the sound effects that the source motion actor uses. */ void func_80077040(void) {
    loadAssetIntoSlot(0x4D, 0x3E7);
    setSoundSlot(0x10A, 0x3E9, 0);
    setSoundSlot(0x10B, 0x3ED, 0);
    setSoundSlot(0x10C, 0x3EB, 0);
    setSoundSlot(0x10D, 0x3EC, 1);
    setSoundSlot(0x10E, 0x3E8, 1);
    setSoundSlot(0x10F, 0x3EB, 0);
    setSoundSlot(0x110, 0x3EA, 0);
}

