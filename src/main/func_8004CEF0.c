#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 w[16];
} Blk40;

void decomposeMatrix(s32 arg0, f32 *a, f32 *b, f32 *c, f32 *d, f32 *e, f32 *f, f32 *x, f32 *y, f32 *z);
void mtxTransformVec3(f32 *out, void *m, f32 *v);
f32 absF32(f32);
void buildRotationMatrixEuler(f32 mf[4][4], f32 r, f32 p, f32 h);
void buildN64Mtx(Blk40 *out, s32 *rot, s32 n, f32 *v);
extern f32 D_80007DF4;
extern f64 D_80007DF8;
extern f32 *gCameraRig;
extern char gCameraMtx[];

/* Returns 1 and writes the object's transform block when it lies within 8000 units of the camera on every axis, 0 otherwise. */
s32 func_8004CEF0(s32 objIndex, Blk40 *outBlk) {
    f32 relPos[3];
    f32 viewPos[3];
    f32 mf[4][4];
    s32 rotFixed[9];
    Blk40 blk;
    f32 a, b, c, p, q, r, x, y, z;
    f32 maxDist;

    decomposeMatrix(objIndex, &a, &b, &c, &p, &q, &r, &x, &y, &z);
    relPos[0] = x - gCameraRig[1];
    relPos[1] = y - gCameraRig[2];
    relPos[2] = z - gCameraRig[3];
    mtxTransformVec3(viewPos, gCameraMtx, relPos);
    maxDist = 8000.0f;
    if (maxDist < absF32(viewPos[0])) {
        return 0;
    }
    if (maxDist < absF32(viewPos[1])) {
        return 0;
    }
    if (maxDist < absF32(viewPos[2])) {
        return 0;
    }
    buildRotationMatrixEuler(mf, r, p, q);
    rotFixed[0] = mf[0][0] * 32767.0;
    rotFixed[1] = mf[0][1] * 32767.0;
    rotFixed[2] = mf[0][2] * 32767.0;
    rotFixed[3] = mf[1][0] * 32767.0;
    rotFixed[4] = mf[1][1] * 32767.0;
    rotFixed[5] = mf[1][2] * 32767.0;
    rotFixed[6] = mf[2][0] * 32767.0;
    rotFixed[7] = mf[2][1] * 32767.0;
    rotFixed[8] = mf[2][2] * 32767.0;
    buildN64Mtx(&blk, rotFixed, 1, viewPos);
    *outBlk = blk;
    return 1;
}
