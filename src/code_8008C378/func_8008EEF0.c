#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Approximates e^x with a degree-6 polynomial in x; for negative x it returns the reciprocal of the value at -x. */ f32 func_8008EEF0(f32 x) {
    f32 xSquared;

    if (x == 0.0f) {
        return 1.0f;
    }
    if (x > 0.0f) {
        xSquared = x * x;
        return 1.0 + x * 0.693147180559945 + xSquared * 0.240226506959101 + xSquared * x * 0.0555041086648216 + xSquared * xSquared * 0.00961812910762848 + xSquared * xSquared * x * 0.00133335581464284 + xSquared * xSquared * xSquared * 0.000154035303933816;
    }
    x = -x;
    xSquared = x * x;
    return 1.0 / (1.0 + x * 0.693147180559945 + xSquared * 0.240226506959101 + xSquared * x * 0.0555041086648216 + xSquared * xSquared * 0.00961812910762848 + xSquared * xSquared * x * 0.00133335581464284 + xSquared * xSquared * xSquared * 0.000154035303933816);
}

