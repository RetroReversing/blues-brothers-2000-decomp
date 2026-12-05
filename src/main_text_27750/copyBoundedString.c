#include "common_local_source_158913790467.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies up to count non-NUL bytes from src to dst and writes a NUL terminator after them; returns dst. */ u8 *copyBoundedString(u8 *dst, u8 *src, s32 count) {
    s32 remaining;
    u8 *srcPtr;
    u8 *dstPtr;
    u8 ch;

    srcPtr = src;
    remaining = count;
    dstPtr = dst;
loop_1:
    ch = *srcPtr;
    srcPtr += 1;
    *dstPtr = ch;
    dstPtr += 1;
    if (ch & 0xFF) {
        remaining -= 1;
        if (remaining == 0) {
            *dstPtr = 0;
        } else {
            goto loop_1;
        }
    }
    return dst;
}
