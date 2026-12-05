#include "common.h"

typedef struct { f32 m[4][4]; } Mat4;
void mtxSetRotateY(Mat4 *, f32);
void multiplyMatrix(Mat4 *, Mat4 *, Mat4 *);

/* Premultiplies mtx by a rotation of angle around the Y axis, writing the result back into mtx. */
void rotateMatrixY(Mat4 *mtx, f32 angle) {
    Mat4 rotation;
    Mat4 result;

    mtxSetRotateY(&rotation, angle);
    multiplyMatrix(&rotation, mtx, &result);
    *mtx = result;
}
