#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Clamps one axis of a camera bounds box against a target position, moving the min or max edge to the half-span depending on which side the target is on. */ void func_80066280(s32 *boundMin, s32 *boundMax, s32 axisCode, s32 keepMinSide, f32 *targetPos) {
    s32 targetCoord;
    s32 halfSpan;

    switch (axisCode) {
    case 0:
    case 0x78:
        targetCoord = targetPos[1];
        break;
    case 1:
    case 0x79:
        boundMin += 1;
        targetCoord = targetPos[2];
        boundMax += 1;
        break;
    case 2:
    case 0x7A:
        boundMin += 2;
        targetCoord = targetPos[3];
        boundMax += 2;
        break;
    default:
        return;
    }
    halfSpan = *boundMax - *boundMin;
    halfSpan /= 2;
    targetCoord -= *boundMin;
    if (keepMinSide) {
        if (targetCoord < halfSpan) {
            *boundMin = halfSpan;
        } else {
            *boundMax = halfSpan;
        }
    } else {
        if (targetCoord < halfSpan) {
            *boundMax = halfSpan;
        } else {
            *boundMin = halfSpan;
        }
    }
}

