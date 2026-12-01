#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"

/* Returns -1.0f, 0.0f or 1.0f according to the sign of x. */ f32 func_8002D2FC(f32 x) {
    f32 sign;
    if (!(x < 0.0f)) {
        sign = 1.0f;
        if (!(x > 0.0f)) {
            sign = 0.0f;
        }
    } else {
        sign = -1.0f;
    }
    return sign;
}

