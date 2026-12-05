#include "common_local_source_158913790843.h"

extern f32 bsplineBasis(s32, s32, s32, f32);

/* B-spline basis function N(i, order) at parameter u (Cox-de Boor recursion) over the knot vector knots. */
f32 bsplineBasis(s32 i, s32 order, s32 knots, f32 u) {
    f32 basis;
    f32 prev;
    s32 *hi;
    s32 *lo;

    if (order == 1) {
        basis = 0.0f;
        if (((f32) ((s32 *) knots)[i] <= u) && (u < (f32) ((s32 *) knots)[i + 1])) {
            basis = 1.0f;
        }
    } else {
        hi = (s32 *) (((i + order) * 4) + knots);
        lo = (s32 *) ((i * 4) + knots);
        if (hi[-1] == lo[0]) {
            if (hi[0] == lo[1]) {
                basis = 0.0f;
            } else {
                prev = bsplineBasis(i + 1, order - 1, knots, u);
                basis = (((f32) hi[0] - u) / (f32) (hi[0] - lo[1])) * prev;
            }
        } else if (hi[0] == lo[1]) {
            prev = bsplineBasis(i, order - 1, knots, u);
            basis = ((u - (f32) lo[0]) / (f32) (hi[-1] - lo[0])) * prev;
        } else {
            prev = bsplineBasis(i, order - 1, knots, u);
            basis = (((u - (f32) lo[0]) / (f32) (hi[-1] - lo[0])) * prev) + ((((f32) hi[0] - u) / (f32) (hi[0] - lo[1])) * bsplineBasis(i + 1, order - 1, knots, u));
        }
    }
    return basis;
}
