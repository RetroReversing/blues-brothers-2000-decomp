#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 inverseSeriesApprox(f32);
extern f32 kPi;

/* Float atan2(y, x): returns the angle of the vector (x, y), computed from the absolute ratio with a quadrant correction; the axis cases are handled first. */ f32 func_800247D0(f32 y, f32 x) {
    s32 quadrant;
    f32 baseAngle;

    if (y == 0.0f) {
        if (x < 0.0f) {
            return kPi;
        }
        return 0.0f;
    }
    if (x == 0.0f) {
        if (y < 0.0f) {
            return kPi * 3.0f * 0.5f;
        }
        return kPi * 0.5f;
    }
    quadrant = 0;
    if (y < 0.0) {
        quadrant = 1;
        y = -y;
    }
    if (x < 0.0) {
        quadrant |= 2;
        x = -x;
    }
    baseAngle = inverseSeriesApprox(y / x);
    switch (quadrant) {
    case 0:
        return baseAngle;
    case 1:
        return kPi + kPi - baseAngle;
    case 2:
        return kPi - baseAngle;
    case 3:
        return kPi + baseAngle;
    }
    return 0.0f;
}

