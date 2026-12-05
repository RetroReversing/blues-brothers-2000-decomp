#include "common_local_source_158913790545.h"

/* Returns -1.0f, 0.0f or 1.0f according to the sign of x. */ f32 signF32(f32 x) {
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
