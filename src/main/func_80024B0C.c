#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Integer square root of value. Negative inputs are clamped to 0x7FFFFFFF first, so they return the root of the largest positive value. */ s32 func_80024B0C(s32 value) {
    if (value < 0) {
        value = 0x7FFFFFFF;
    }
    return sqrtf(value);
}

