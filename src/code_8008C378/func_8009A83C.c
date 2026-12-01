#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8004731C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to decayVolume in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095414 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to decayVolume in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to decayVolume in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B1C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036A84 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Scales volume by factor^steps, where factor = (rateHi:rateLo) / 65536, using square-and-multiply (at most 32 bits). */ f32 func_8009A83C(f32 volume, s32 steps, s32 rateHi, s32 rateLo) {
    f32 result;
    f32 factor;
    s32 n;
    s32 bit;

    n = steps >> 3;
    if (n == 0) {
        return volume;
    }
    result = 1.0f;
    bit = 0;
    factor = ((f32) (rateHi << 0x10) + (f32) (rateLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (n & 1) {
        result *= factor;
    }
    n = n >> 1;
    if (n != 0) {
        bit += 1;
        factor *= factor;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return volume * result;
}

