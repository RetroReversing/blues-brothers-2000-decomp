#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx4;
typedef struct {
    s32 m[4][4];
} Mtx4;
typedef struct {
    u8 pad0[0x28];
    f32 x;
    f32 y;
    f32 z;
    s32 sx;
    s32 sy;
    s32 sz;
    u8 pad40[0xAC];
    Mtx4 *mtx;
} Obj4;

void matrixClampHook(void);
void mtxMultiply3x3(f32 (*)[3], f32 (*)[3], f32 (*)[3]);
void debugPrintf(const char *, s32, s32, const char *, s32);
void guMtxF2L(f32 (*)[4], Mtx4 *);
extern s32 gRotMatCount;
extern s32 D_800B9EB8;
extern f32 gCameraMtx[3][3];
extern Mtx4 D_800CD530[0x1A4][2];
extern Gfx4 *D_80177E18;

/* Builds the object's transform matrix from its scale, rotation and position, stores it in the rotation matrix pool, pushes it as a display-list load and returns its pool index. useBaseRot multiplies the rotation by the base rotation first. */ /* Builds the object's transform matrix from its scale, rotation and position, stores it in the rotation matrix pool, pushes it as a display-list load and returns its pool index. useBaseRot multiplies the rotation by the base rotation first. */ s32 func_80022C2C(Obj4 *arg0, f32 (*arg1)[3], s32 useBaseRot) {
    f32 combinedRot[3][3];
    f32 mtxF[4][4];
    f32 (*r)[3];
    f32 sx, sy, sz;

    if (32767.0f < arg0->x) {
        arg0->x = 32767.0f;
        matrixClampHook();
    }
    if (32767.0f < arg0->y) {
        arg0->y = 32767.0f;
        matrixClampHook();
    }
    if (32767.0f < arg0->z) {
        arg0->z = 32767.0f;
        matrixClampHook();
    }
    if (arg0->x < -32767.0f) {
        arg0->x = -32767.0f;
        matrixClampHook();
    }
    if (arg0->y < -32767.0f) {
        arg0->y = -32767.0f;
        matrixClampHook();
    }
    if (arg0->z < -32767.0f) {
        arg0->z = -32767.0f;
        matrixClampHook();
    }
    if (useBaseRot != 0) {
        mtxMultiply3x3(combinedRot, gCameraMtx, arg1);
        r = combinedRot;
    } else {
        r = arg1;
    }
    sx = arg0->sx;
    sy = arg0->sy;
    sz = arg0->sz;
    sx *= 0.00390625;
    sy *= 0.00390625;
    sz *= 0.00390625;
    mtxF[0][0] = sx * r[0][0];
    mtxF[0][1] = sx * r[1][0];
    mtxF[0][2] = sx * r[2][0];
    mtxF[0][3] = 0.0f;
    mtxF[1][0] = sy * r[0][1];
    mtxF[1][1] = sy * r[1][1];
    mtxF[1][2] = sy * r[2][1];
    mtxF[1][3] = 0.0f;
    mtxF[2][0] = sz * r[0][2];
    mtxF[2][1] = sz * r[1][2];
    mtxF[2][2] = sz * r[2][2];
    mtxF[2][3] = 0.0f;
    mtxF[3][0] = arg0->x;
    mtxF[3][1] = arg0->y;
    mtxF[3][2] = arg0->z;
    mtxF[3][3] = 1.0f;
    guMtxF2L(mtxF, &D_800CD530[gRotMatCount][D_800B9EB8]);
    {
        Gfx4 *gfx = D_80177E18++;
        gfx->w0 = 0xDA380003;
        gfx->w1 = (u32)&D_800CD530[gRotMatCount][D_800B9EB8] + 0x80000000;
    }
    arg0->mtx = &D_800CD530[gRotMatCount][D_800B9EB8];
    gRotMatCount++;
    if (gRotMatCount >= 0x1A4) {
        debugPrintf("MAX NUMBER OF ROT_MATS EXCCEDED %d MAX=%d %s %d\n", gRotMatCount, 0x1A4, "C:/PROJECTS/BLUES/MATRIX.c", 0x10F);
    }
    return gRotMatCount - 1;
}

