#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Returns base raised to the power exp (integer multiply loop; exp must be non-negative). */ s32 func_8002D63C(s32 base, s32 exp)
{
    s32 result;
    s32 i;

    result = 1;
    for (i = 0; i < exp; i++) {
        result = result * base;
    }
    return result;
}

