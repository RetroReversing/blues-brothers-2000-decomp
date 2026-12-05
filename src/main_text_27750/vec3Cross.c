#include "common.h"

/* Writes the cross product a x b into out (three floats) and returns out. */ s32 vec3Cross(f32 *out, f32 *a, f32 *b) {
    out[0] = (a[1] * b[2]) - (b[1] * a[2]);
    out[1] = (a[2] * b[0]) - (b[2] * a[0]);
    out[2] = (a[0] * b[1]) - (b[0] * a[1]);
    return (s32) out;
}
