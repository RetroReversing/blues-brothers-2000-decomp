#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 inverseSeriesApprox(f32);
f32 sqrtf(f32);
extern f32 kPi;

/* Arcsine via arctangent: returns +/-kPi/2 at the endpoints and atan(x / sqrt(1 - x*x)) otherwise. */ f32 func_80024984(f32 sinValue) {
    if (sinValue == 1.0) {
        return kPi * 0.5;
    }
    if (sinValue == -1.0) {
        return kPi * -0.5;
    }
    return inverseSeriesApprox(sinValue / sqrtf(1.0 - sinValue * sinValue));
}

