#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_80055D14 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osIdCheckSum in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g3, tried by autopilot */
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

/* Computes a checksum over 14 halfwords: *sum gets their sum and *inv_sum the sum of their complements. Returns 0. */ /* Sums the 14 halfwords of data into *sum and their one's complements into *inv_sum. */ s32 func_8009EF28(u16 *data, u16 *sum, u16 *inv_sum) {
    char *cursor;
    u16 word;
    u32 limit;

    cursor = data;
    limit = cursor + 0x1C;
    *inv_sum = 0;
    *sum = 0;
    do {
        word = *(u16 *)cursor;
        *sum += word;
        cursor += 2;
        *inv_sum += ~word;
    } while ((u32) cursor < limit);
    return 0;
}

