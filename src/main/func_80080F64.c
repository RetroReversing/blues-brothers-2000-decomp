#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Computes the cubic spline coefficients for the last segment of a spline from
 * its start point/tangent (start[0..5]) and end point/tangent (end[0..5]).
 * Writes four coefficients per axis into coeffs[0..11]. */
void func_80080F64(f32 *coeffs, f32 *start, f32 *end) {
    f32 startX, startY, startZ, endX, endY, endZ, endTanX, endTanY, endTanZ;
    f32 x, y, z;

    startX = start[0]; endX = end[0]; endTanX = end[3];
    x = (endX + 2.0f * startX + endTanX) - 2.0f * start[3];
    startY = start[1]; endY = end[1]; endTanY = end[4];
    y = (endY + 2.0f * startY + endTanY) - 2.0f * start[4];
    startZ = start[2]; endZ = end[2]; endTanZ = end[5];
    z = (endZ + 2.0f * startZ + endTanZ) - 2.0f * start[5];
    coeffs[2] = endX;
    coeffs[3] = startX;
    coeffs[6] = endY;
    coeffs[7] = startY;
    coeffs[10] = endZ;
    coeffs[11] = startZ;
    coeffs[0] = x;
    coeffs[4] = y;
    coeffs[8] = z;
    coeffs[1] = ((endTanX - x * 3.0f) - endX) * 0.5f;
    coeffs[5] = ((endTanY - y * 3.0f) - endY) * 0.5f;
    coeffs[9] = ((endTanZ - z * 3.0f) - endZ) * 0.5f;
}
