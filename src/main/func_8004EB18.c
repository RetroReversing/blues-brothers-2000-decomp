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

extern s32 D_8014A924;

/* Returns 2 for entry kinds 2-6 (which need the special render flag) and 0 otherwise; the result is also stored in D_8014A924. */ s32 func_8004EB18(u32 kind) {
int __repair_constant = 2;

    D_8014A924 = 0;
    switch (kind) {
case 7: case 0: break;

    case 2:
        D_8014A924 = 2;
        break;
    case 3:
        D_8014A924 = 2;
        break;
    case 4:
        D_8014A924 = 2;
        break;
    case 5:
        D_8014A924 = 2;
        break;
    case 6:
        D_8014A924 = 2;
        break;
    }
    return D_8014A924;
}

