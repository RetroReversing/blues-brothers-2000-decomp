#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Copies count bytes from src to dst, handling overlapping ranges by copying backwards when dst is above src. */
void func_80090D28(u8 *dst, u8 *src, s32 count) {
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
