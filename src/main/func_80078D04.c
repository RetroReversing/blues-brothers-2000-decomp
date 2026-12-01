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

/* Loads the asset slot and the sound effects used by the pursuit actor (called from spawnPursuitActor). */ void func_80078D04(void) {
    loadAssetIntoSlot(0x36, 0x3D1);
    setSoundSlot(0x103, 0x3D4, 0);
    setSoundSlot(0x104, 0x3D9, 0);
    setSoundSlot(0x106, 0x3D8, 0);
    setSoundSlot(0x107, 0x3D7, 0);
    setSoundSlot(0x108, 0x3D2, 0);
    setSoundSlot(0x109, 0x3D5, 0);
    setSoundSlot(0x105, 0x3D6, 0);
}

