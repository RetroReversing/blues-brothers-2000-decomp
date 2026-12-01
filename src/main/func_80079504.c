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

/* Loads two porcupine asset slots, then registers six of its sound effects in the sound slot table. */ void func_80079504(void) {
    loadAssetIntoSlot(0x1A, 0x3DA);
    setSoundSlot(0x92, 0x3DF, 0);
    setSoundSlot(0x93, 0x3E0, 0);
    setSoundSlot(0x94, 0x3DD, 0);
    setSoundSlot(0x96, 0x3E1, 1);
    loadAssetIntoSlot(0x21, 0x3DB);
    setSoundSlot(0x95, 0x3DC, 0);
}

