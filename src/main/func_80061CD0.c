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

/* Run-once loader for the effect actor: loads model asset 0x53 and fills five sound slots (0x9C-0xA0). */ void func_80061CD0(void) {
    loadAssetIntoSlot(0x53, 0x556);
    setSoundSlot(0x9C, 0x559, 0);
    setSoundSlot(0x9D, 0x55B, 0);
    setSoundSlot(0x9E, 0x557, 0);
    setSoundSlot(0xA0, 0x55A, 0);
    setSoundSlot(0x9F, 0x558, 0);
}

