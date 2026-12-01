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
M2C_UNK piCopyBuffer(M2C_UNK, s32, s32);           /* extern */
s32 diskRunCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 nameLengthWithNul(s32);                             /* extern */

/* Sends command 0x303 with a NUL-terminated name copied into the 64DD buffer; returns the signed 16-bit status. */ s32 func_8000B7CC(s32 name, M2C_UNK param) {
    s32 savedState;
    s32 nameLen;
    s32 status;

    savedState = osDisableInt();
    nameLen = nameLengthWithNul(name);
    piCopyBuffer(0xB1FF0000, name, nameLen);
    status = diskRunCommand(0x303, nameLen, param, 0);
    if (status & 0x8000) {
        status |= 0xFFFF0000;
    }
    osRestoreInt(savedState);
    return status;
}

