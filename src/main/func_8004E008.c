#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } Mat4;
void mtxSetRotateY(Mat4 *, f32);
void multiplyMatrix(Mat4 *, Mat4 *, Mat4 *);

/* Premultiplies mtx by a rotation of angle around the Y axis, writing the result back into mtx. */
void func_8004E008(Mat4 *mtx, f32 angle) {
    Mat4 rotation;
    Mat4 result;

    mtxSetRotateY(&rotation, angle);
    multiplyMatrix(&rotation, mtx, &result);
    *mtx = result;
}
