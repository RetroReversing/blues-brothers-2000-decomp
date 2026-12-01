#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to updateHoverAttacker in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076240 in BATTLETANX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078D70 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C0E0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80300A40 in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F450 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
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

/* Writes the low byte of value at addr inside its aligned big-endian word, leaving the other three bytes unchanged. */ void func_8000ADC0(s32 addr, s32 value) {
    s32 wordAddr;
    s32 shift;

    shift = (~addr & 3) * 8;
    wordAddr = addr & ~3;
    *(s32 *)wordAddr = (s32) ((*(s32 *)wordAddr & ~(0xFF << shift)) | ((value & 0xFF) << shift));
}

