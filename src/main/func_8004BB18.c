#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 sinApprox(f32);
f32 __cosf(f32);

/* Builds a 4x4 rotation matrix from roll, pitch and heading angles (radians), with the translation column left at zero. */ void func_8004BB18(f32 mtx[4][4], f32 roll, f32 pitch, f32 heading) {
    f32 sinRoll;
    f32 cosRoll;
    f32 sinPitch;
    f32 cosPitch;
    f32 sinHeading;
    f32 cosHeading;

    sinRoll = sinApprox(roll);
    cosRoll = __cosf(roll);
    sinPitch = sinApprox(pitch);
    cosPitch = __cosf(pitch);
    sinHeading = sinApprox(heading);
    cosHeading = __cosf(heading);
    mtx[0][0] = cosRoll * cosHeading + sinRoll * sinPitch * sinHeading;
    mtx[0][1] = sinRoll * cosPitch;
    mtx[0][2] = cosRoll * -sinHeading + sinRoll * sinPitch * cosHeading;
    mtx[0][3] = 0.0f;
    mtx[1][0] = -sinRoll * cosHeading + cosRoll * sinPitch * sinHeading;
    mtx[1][1] = cosRoll * cosPitch;
    mtx[1][2] = -sinRoll * -sinHeading + cosRoll * sinPitch * cosHeading;
    mtx[1][3] = 0.0f;
    mtx[2][0] = cosPitch * sinHeading;
    mtx[2][1] = -sinPitch;
    mtx[2][2] = cosPitch * cosHeading;
    mtx[2][3] = 0.0f;
    mtx[3][0] = 0.0f;
    mtx[3][1] = 0.0f;
    mtx[3][2] = 0.0f;
    mtx[3][3] = 1.0f;
}

