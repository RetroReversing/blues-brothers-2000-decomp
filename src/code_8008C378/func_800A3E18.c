#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8004EAC8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetExceptionStatus in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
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

/* Fills an rmon exception status block with its default values (size 0x4C and cleared counters) before a thread is run under the debugger. */ void func_800A3E18(void *status) {
    M2C_FIELD(status, s32 *, 0xC) = 1;
    M2C_FIELD(status, s16 *, 0x10) = 2;
    M2C_FIELD(status, s16 *, 0x24) = 2;
    M2C_FIELD(status, s16 *, 0x26) = 4;
    M2C_FIELD(status, s8 *, 4) = 4;
    M2C_FIELD(status, s16 *, 0x12) = 0;
    M2C_FIELD(status, s32 *, 0x30) = 0;
    M2C_FIELD(status, s16 *, 6) = 0;
    M2C_FIELD(status, s32 *, 0) = 0x4C;
}

