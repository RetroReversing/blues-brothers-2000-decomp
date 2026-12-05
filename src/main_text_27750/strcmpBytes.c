#include "common.h"

/* Recursive strcmp: returns the difference of the first mismatching bytes, or 0 at the terminator. */ s32 strcmpBytes(u8 *s1, u8 *s2) {
    if (*s1 != *s2) {
        return *s1 - *s2;
    }
    if (*s1 == 0) {
        return 0;
    }
    return strcmpBytes(s1 + 1, s2 + 1);
}
