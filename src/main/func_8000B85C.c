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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
s32 diskRunCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */

/* Runs a 64DD command with interrupts disabled and returns its 16-bit result, sign-extended. */ s32 func_8000B85C(s32 param) {
    s32 savedInt;
    s32 result;

    savedInt = osDisableInt();
    result = diskRunCommand(0x404, param, 0, 0);
    if (result & 0x8000) {
        result |= 0xFFFF0000;
    }
    osRestoreInt(savedInt);
    return result;
}

