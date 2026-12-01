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

/* Loads the sound effects used by actors into their sound slots (setSoundSlot takes a per-slot flag as its third argument). */ /* Loads the sound effects used by actors into their sound slots, with a flag for the looping ones. */ void func_8007DEA0(void) {
    loadAssetIntoSlot(0x2A, 0xCCE);
    setSoundSlot(0x1A7, 0xCD0, 0);
    setSoundSlot(0x1A8, 0xCD4, 0);
    setSoundSlot(0x1A9, 0xCCF, 0);
    setSoundSlot(0x1AA, 0xCD5, 1);
    setSoundSlot(0x1AB, 0xCD2, 0);
    setSoundSlot(0x1AC, 0xCD3, 0);
    setSoundSlot(0x1AD, 0xCD1, 1);
    loadAssetIntoSlot(0x77, 0xCC6);
    setSoundSlot(0x1AE, 0xCC8, 0);
    setSoundSlot(0x1AF, 0xCCC, 0);
    setSoundSlot(0x1B0, 0xCC7, 0);
    setSoundSlot(0x1B1, 0xCCD, 1);
    setSoundSlot(0x1B2, 0xCCA, 0);
    setSoundSlot(0x1B3, 0xCCB, 0);
    setSoundSlot(0x1B4, 0xCC9, 1);
}

