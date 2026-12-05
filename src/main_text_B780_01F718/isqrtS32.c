#include "common_local_source_158913790406.h"

/* Integer square root of value. Negative inputs are clamped to 0x7FFFFFFF first, so they return the root of the largest positive value. */ s32 isqrtS32(s32 value) {
    if (value < 0) {
        value = 0x7FFFFFFF;
    }
    return sqrtf(value);
}
