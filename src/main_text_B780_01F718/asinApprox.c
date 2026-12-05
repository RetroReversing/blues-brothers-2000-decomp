#include "common_local_source_158913790402.h"

f32 inverseSeriesApprox(f32);
f32 sqrtf(f32);
extern f32 kPi;

/* Arcsine via arctangent: returns +/-kPi/2 at the endpoints and atan(x / sqrt(1 - x*x)) otherwise. */ f32 asinApprox(f32 sinValue) {
    if (sinValue == 1.0) {
        return kPi * 0.5;
    }
    if (sinValue == -1.0) {
        return kPi * -0.5;
    }
    return inverseSeriesApprox(sinValue / sqrtf(1.0 - sinValue * sinValue));
}
