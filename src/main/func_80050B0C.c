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

/* Loads asset 0x15 through loadAssetIntoSlot(0x15, 0x3C8) and sets sound slot 0x7F to effect 0x3C7 for motion actors. */ /* Loads asset 0x15 into slot 0x3C8 and sound effect 0x7F into sound slot 0x3C7 for motion actors. */ void func_80050B0C(void) {
    loadAssetIntoSlot(0x15, 0x3C8);
    setSoundSlot(0x7F, 0x3C7, 0);
}

