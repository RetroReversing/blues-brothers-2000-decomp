#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in mtxRotateX in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
f32 __cosf(f32);
f32 sinApprox(f32);
void mtxMultiply3x3(s32, s32, f32 (*)[3]);

/* Builds a 3x3 rotation matrix about the Z axis for angle (radians) and multiplies it into the matrix pair passed in. */ void func_8002DBF8(s32 mtxDst, s32 mtxSrc, f32 angle) {
    f32 rot[3][3];
    f32 cosA;
    f32 sinA;

    cosA = __cosf(angle);
    sinA = sinApprox(angle);
    rot[0][0] = cosA;
    rot[0][1] = -sinA;
    rot[0][2] = 0.0f;
    rot[1][0] = sinA;
    rot[1][1] = cosA;
    rot[1][2] = 0.0f;
    rot[2][0] = 0.0f;
    rot[2][1] = 0.0f;
    rot[2][2] = 1.0f;
    mtxMultiply3x3(mtxDst, mtxSrc, rot);
}


