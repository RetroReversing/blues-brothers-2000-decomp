#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Compares up to n bytes of two strings, stopping at the first difference or the terminating NUL; returns the byte difference or 0. */ s32 func_80026D28(u8 *a, u8 *b, s32 n) {
    for (; n > 0; a++, b++, n--) {
        if (*a != *b) {
            return *a - *b;
        }
        if (*a == 0) {
            return 0;
        }
    }
    return 0;
}

