#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Copies count bytes from src to dest, handling overlapping regions like memmove. */ void *func_80026B80(void *dest, void *src, s32 count) {
    u8 *dp;
    u8 *sp;
    s32 index;

    dp = dest;
    sp = src;
    if (dp == sp) {
        return dest;
    }
    if (sp < dp) {
        dp += count;
        sp += count;
        for (index = 0; index < count; index++) {
            *--dp = *--sp;
        }
    } else {
        for (index = 0; index < count; index++) {
            *dp++ = *sp++;
        }
    }
    return dest;
}

