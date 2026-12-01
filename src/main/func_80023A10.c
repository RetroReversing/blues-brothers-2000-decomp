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

M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK gObjTriLists;
extern M2C_UNK D_800F9878;
extern M2C_UNK gImageEffectParams;
extern M2C_UNK gImageEffectAssets;

/* Zeroes the four 0x7D8-byte scene tables: image effect params and assets, and the collision tri lists. */ void func_80023A10(void) {
    memsetBytes(&gImageEffectParams, 0, 0x7D8);
    memsetBytes(&gImageEffectAssets, 0, 0x7D8);
    memsetBytes(&D_800F9878, 0, 0x7D8);
    memsetBytes(&gObjTriLists, 0, 0x7D8);
}

