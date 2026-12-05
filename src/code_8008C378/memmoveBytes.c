#include "common_local_source_158913791810.h"

/* Copies count bytes from src to dst, handling overlapping ranges by copying backwards when dst is above src. */
void memmoveBytes(u8 *dst, u8 *src, s32 count) {
    if (src < dst) {
        dst += count;
        src += count;
        while (--count != -1) {
            *--dst = *--src;
        }
    } else {
        while (--count != -1) {
            *dst++ = *src++;
        }
    }
}
