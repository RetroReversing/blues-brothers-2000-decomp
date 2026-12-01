#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Computes the cubic spline coefficients for one segment from its two end points and their tangents: 4 values per axis, written to coeffs. */
void func_80081074(f32 *coeffs, f32 *startPos, f32 *startTangent, f32 *endPos, f32 *endTangent) {
    f32 startX, startY, startZ, endX, endY, endZ, endTanX, endTanY, endTanZ;
    f32 coeffX, coeffY, coeffZ;

    startX = startPos[0]; endX = endPos[0]; endTanX = endTangent[0];
    coeffX = (endX + 2.0f * startX + endTanX) - 2.0f * startTangent[0];
    startY = startPos[1]; endY = endPos[1]; endTanY = endTangent[1];
    coeffY = (endY + 2.0f * startY + endTanY) - 2.0f * startTangent[1];
    startZ = startPos[2]; endZ = endPos[2]; endTanZ = endTangent[2];
    coeffZ = (endZ + 2.0f * startZ + endTanZ) - 2.0f * startTangent[2];
    coeffs[2] = endX;
    coeffs[3] = startX;
    coeffs[6] = endY;
    coeffs[7] = startY;
    coeffs[10] = endZ;
    coeffs[11] = startZ;
    coeffs[0] = coeffX;
    coeffs[4] = coeffY;
    coeffs[8] = coeffZ;
    coeffs[1] = ((endTanX - coeffX * 3.0f) - endX) * 0.5f;
    coeffs[5] = ((endTanY - coeffY * 3.0f) - endY) * 0.5f;
    coeffs[9] = ((endTanZ - coeffZ * 3.0f) - endZ) * 0.5f;
}
