#include "common.h"

/* Returns base raised to the power exp (integer multiply loop; exp must be non-negative). */ s32 integerPow(s32 base, s32 exp)
{
    s32 result;
    s32 i;

    result = 1;
    for (i = 0; i < exp; i++) {
        result = result * base;
    }
    return result;
}
