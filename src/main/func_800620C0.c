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

extern M2C_UNK func_80061EB8;

/* Fades a debris piece by stepping its colour channels down each frame; once it is idle or nearly invisible, it switches its update handler to the end-of-life callback. */ void func_800620C0(void *debris) {
    M2C_FIELD(debris, s32 *, 0x34) = (s32) (M2C_FIELD(debris, s32 *, 0x34) - 0x20);
    M2C_FIELD(debris, s32 *, 0x38) = (s32) (M2C_FIELD(debris, s32 *, 0x38) - 0x20);
    M2C_FIELD(debris, s32 *, 0x3C) = (s32) (M2C_FIELD(debris, s32 *, 0x3C) - 0x20);
    if ((M2C_FIELD(debris, s32 *, 0xF0) == 0) || (M2C_FIELD(debris, s32 *, 0x34) < 0x10)) {
        M2C_FIELD(debris, void **, 0x9C) = (void *) ((char *)&func_80061EB8 + 8);
    }
}

