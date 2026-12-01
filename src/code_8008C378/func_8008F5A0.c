#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800FD7D0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80188AC4 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800896E0 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F440 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097EA0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006772C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

/* Adds base to every non-zero word in a table of count entries (zero entries are left as null offsets). */ void func_8008F5A0(s32 *table, s32 base, s32 count) {
    u8 __repair_frame[8];
    char *entry;
    s32 value;
    s32 i;

    entry = table;
    i = 0;
    if (count > 0) {
        do {
            value = *(s32 *)entry;
            i += 1;
            if (value != 0) {
                *(s32 *)entry = value + base;
            }
            entry += 4;
        } while (i < count);
    }
}

