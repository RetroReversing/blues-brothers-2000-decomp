#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800FF9F0 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018AD00 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B900 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081660 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A0C0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DD40 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

/* Fills count bytes starting at dst with value; used to clear audio heap and DMA pool memory. */ void func_80090CFC(s8 *dst, s8 value, s32 count) {
    u8 __repair_frame[8];
    s32 remaining;
    s8 *cursor;

    cursor = dst;
    remaining = count - 1;
    if (count != 0) {
        do {
            *cursor = value;
            remaining -= 1;
            cursor += 1;
        } while (remaining != -1);
    }
}

