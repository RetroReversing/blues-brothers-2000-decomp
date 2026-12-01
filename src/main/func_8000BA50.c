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

/* Sends device command 0x707 with interrupts disabled, then restores the previous interrupt state and returns the command result. */ s32 func_8000BA50(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 result;
    s32 savedIntState;

    savedIntState = osDisableInt();
    result = diskRunCommand(0x707, arg0, arg1, arg2);
    osRestoreInt(savedIntState);
    return result;
}

