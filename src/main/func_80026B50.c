#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Recursive strcmp: returns the difference of the first mismatching bytes, or 0 at the terminator. */ s32 func_80026B50(u8 *s1, u8 *s2) {
    if (*s1 != *s2) {
        return *s1 - *s2;
    }
    if (*s1 == 0) {
        return 0;
    }
    return func_80026B50(s1 + 1, s2 + 1);
}

