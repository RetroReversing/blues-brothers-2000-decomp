#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __rmonIOflush in BATTLEZONE (matched), with its names changed by decompdecomp */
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

s32 func_800984D0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */

/* Flushes the RDB debug link by sending small messages until __osRdbSend reports a positive result. */ void func_800A366C(void) {
    M2C_UNK msg;
    s32 sent;

    sent = 0;
    do {
        sent += func_800984D0(&msg, 1, 0xA);
    } while (sent <= 0);
}

