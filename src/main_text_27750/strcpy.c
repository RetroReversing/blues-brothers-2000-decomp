#include "common_local_source_158913790466.h"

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

/* Copies the NUL-terminated string src into dst, including the terminator; returns dst. */ u8 *strcpy(u8 *dst, u8 *src) {
    u8 *s;
    u8 *d;
    u8 c;

    s = src;
    d = dst;
    do {
        c = *s;
        s += 1;
        *d = c;
        d += 1;
    } while (c & 0xFF);
    return dst;
}
