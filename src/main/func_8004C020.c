#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Point3;

typedef struct {
    f32 x, y, z, w;
} Vector4;

typedef struct {
    f32 element[4][4];
} Matrix4;

extern char D_80007DC4[];

f32 sqrtf(f32);
f32 __cosf(f32);
f32 atan2F32(f32, f32);
f32 asinApprox(f32);
f32 matrixDeterminant4(Matrix4 *);
void matrixDivideByDeterminant(Matrix4 *, Matrix4 *);
void transposeMatrix4x4(Matrix4 *, Matrix4 *);
void debugPrintf(char *);

/* Same as decomposeMatrix, but reads the Euler rotations from the transposed axes, so the angles come out in the other axis order. Writes each non-NULL output pointer. */
void func_8004C020(Matrix4 *mat, f32 *outScaleX, f32 *outScaleY, f32 *outScaleZ, f32 *outRotX, f32 *outRotY, f32 *outRotZ, f32 *outTransX, f32 *outTransY, f32 *outTransZ) {
    Matrix4 normMat;
    Matrix4 affineMat;
    Matrix4 affineInv;
    Matrix4 affineInvT;
    Vector4 perspRhs;
    Vector4 perspSol;
    Point3 axes[3];
    Point3 expectedX;
    f32 transX;
    f32 transY;
    f32 transZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 rotY;
    f32 rotX;
    f32 rotZ;
    s32 i;

    normMat = *mat;
    normMat.element[0][0] /= normMat.element[3][3];
    normMat.element[0][1] /= normMat.element[3][3];
    normMat.element[0][2] /= normMat.element[3][3];
    normMat.element[0][3] /= normMat.element[3][3];
    normMat.element[1][0] /= normMat.element[3][3];
    normMat.element[1][1] /= normMat.element[3][3];
    normMat.element[1][2] /= normMat.element[3][3];
    normMat.element[1][3] /= normMat.element[3][3];
    normMat.element[2][0] /= normMat.element[3][3];
    normMat.element[2][1] /= normMat.element[3][3];
    normMat.element[2][2] /= normMat.element[3][3];
    normMat.element[2][3] /= normMat.element[3][3];
    normMat.element[3][0] /= normMat.element[3][3];
    normMat.element[3][1] /= normMat.element[3][3];
    normMat.element[3][2] /= normMat.element[3][3];
    normMat.element[3][3] /= normMat.element[3][3];
    affineMat = normMat;
    affineMat.element[0][3] = 0.0f;
    affineMat.element[1][3] = 0.0f;
    affineMat.element[2][3] = 0.0f;
    affineMat.element[3][3] = 1.0f;
    if (matrixDeterminant4(&affineMat) == 0.0) {
        debugPrintf(D_80007DC4);
    }
    if (normMat.element[0][3] != 0 || normMat.element[1][3] != 0 || normMat.element[2][3] != 0) {
        perspRhs.x = normMat.element[0][3];
        perspRhs.y = normMat.element[1][3];
        perspRhs.z = normMat.element[2][3];
        perspRhs.w = normMat.element[3][3];
        matrixDivideByDeterminant(&affineMat, &affineInv);
        transposeMatrix4x4(&affineInv, &affineInvT);
        perspSol.x = (perspRhs.x * affineInvT.element[0][0]) + (perspRhs.y * affineInvT.element[1][0]) + (perspRhs.z * affineInvT.element[2][0]) + (perspRhs.w * affineInvT.element[3][0]);
        perspSol.y = (perspRhs.x * affineInvT.element[0][1]) + (perspRhs.y * affineInvT.element[1][1]) + (perspRhs.z * affineInvT.element[2][1]) + (perspRhs.w * affineInvT.element[3][1]);
        perspSol.z = (perspRhs.x * affineInvT.element[0][2]) + (perspRhs.y * affineInvT.element[1][2]) + (perspRhs.z * affineInvT.element[2][2]) + (perspRhs.w * affineInvT.element[3][2]);
        perspSol.w = (perspRhs.x * affineInvT.element[0][3]) + (perspRhs.y * affineInvT.element[1][3]) + (perspRhs.z * affineInvT.element[2][3]) + (perspRhs.w * affineInvT.element[3][3]);
    }
    normMat.element[0][3] = normMat.element[1][3] = normMat.element[2][3] = 0;
    normMat.element[3][3] = 1.0f;
    transX = normMat.element[3][0];
    normMat.element[3][0] = 0;
    transY = normMat.element[3][1];
    normMat.element[3][1] = 0;
    transZ = normMat.element[3][2];
    normMat.element[3][2] = 0;
    axes[0].x = normMat.element[0][0];
    axes[0].y = normMat.element[0][1];
    axes[0].z = normMat.element[0][2];
    axes[1].x = normMat.element[1][0];
    axes[1].y = normMat.element[1][1];
    axes[1].z = normMat.element[1][2];
    axes[2].x = normMat.element[2][0];
    axes[2].y = normMat.element[2][1];
    axes[2].z = normMat.element[2][2];

    scaleX = sqrtf(axes[0].x * axes[0].x + axes[0].y * axes[0].y + axes[0].z * axes[0].z);
    axes[0].x /= scaleX;
    axes[0].y /= scaleX;
    axes[0].z /= scaleX;

    {
        f32 shear = -(axes[0].x * axes[1].x + axes[0].y * axes[1].y + axes[0].z * axes[1].z);
        axes[1].x = axes[1].x + axes[0].x * shear;
        axes[1].y = axes[1].y + axes[0].y * shear;
        axes[1].z = axes[1].z + axes[0].z * shear;
    }

    scaleY = sqrtf(axes[1].x * axes[1].x + axes[1].y * axes[1].y + axes[1].z * axes[1].z);
    axes[1].x /= scaleY;
    axes[1].y /= scaleY;
    axes[1].z /= scaleY;

    {
        f32 shear = -(axes[0].x * axes[2].x + axes[0].y * axes[2].y + axes[0].z * axes[2].z);
        axes[2].x = axes[2].x + axes[0].x * shear;
        axes[2].y = axes[2].y + axes[0].y * shear;
        axes[2].z = axes[2].z + axes[0].z * shear;
    }
    {
        f32 shear = -(axes[1].x * axes[2].x + axes[1].y * axes[2].y + axes[1].z * axes[2].z);
        axes[2].x = axes[2].x + axes[1].x * shear;
        axes[2].y = axes[2].y + axes[1].y * shear;
        axes[2].z = axes[2].z + axes[1].z * shear;
    }

    scaleZ = sqrtf(axes[2].x * axes[2].x + axes[2].y * axes[2].y + axes[2].z * axes[2].z);
    axes[2].x /= scaleZ;
    axes[2].y /= scaleZ;
    axes[2].z /= scaleZ;

    expectedX.x = axes[1].y * axes[2].z - axes[1].z * axes[2].y;
    expectedX.y = axes[1].z * axes[2].x - axes[1].x * axes[2].z;
    expectedX.z = axes[1].x * axes[2].y - axes[1].y * axes[2].x;
    if (axes[0].x * expectedX.x + axes[0].y * expectedX.y + axes[0].z * expectedX.z < 0.0f) {
        scaleX = -scaleX;
        scaleY = -scaleY;
        scaleZ = -scaleZ;
        for (i = 0; i < 3; i++) {
            axes[i].x = -axes[i].x;
        }
    }

    rotY = asinApprox(-axes[0].z);
    if (__cosf(rotY) != 0.0f) {
        rotX = atan2F32(axes[1].z, axes[2].z);
        rotZ = atan2F32(axes[0].y, axes[0].x);
    } else {
        rotX = atan2F32(axes[1].x, axes[1].y);
        rotZ = 0.0f;
    }
    if (outScaleX != NULL) {
        *outScaleX = scaleX;
    }
    if (outScaleY != NULL) {
        *outScaleY = scaleY;
    }
    if (outScaleZ != NULL) {
        *outScaleZ = scaleZ;
    }
    if (outRotX != NULL) {
        *outRotX = rotX;
    }
    if (outRotY != NULL) {
        *outRotY = rotY;
    }
    if (outRotZ != NULL) {
        *outRotZ = rotZ;
    }
    if (outTransX != NULL) {
        *outTransX = transX;
    }
    if (outTransY != NULL) {
        *outTransY = transY;
    }
    if (outTransZ != NULL) {
        *outTransZ = transZ;
    }
}

