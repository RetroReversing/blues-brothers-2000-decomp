#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 absF32(f32);
f32 sqrtf(f32);

/* Writes the unit vector of in[0..2] to out[0..2]. A near-zero input becomes the up
 * vector (0, 1, 0). */
void func_8002E100(f32 *out, f32 *in) {
    f32 len;

    len = sqrtf(in[0] * in[0] + in[1] * in[1] + in[2] * in[2]);
    if (absF32(len) > 1e-05) {
        out[0] = in[0] / len;
        out[1] = in[1] / len;
        out[2] = in[2] / len;
    } else {
        out[0] = 0.0f;
        out[2] = 0.0f;
        out[1] = 1.0f;
    }
}
