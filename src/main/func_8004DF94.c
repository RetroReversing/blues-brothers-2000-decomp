#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } Mat4;
void makeTranslationMatrix(Mat4 *, f32, f32, f32);
void multiplyMatrix(Mat4 *, Mat4 *, Mat4 *);

/* Premultiplies mtx by a translation of (tx, ty, tz), writing the result back into mtx. */
void func_8004DF94(Mat4 *mtx, f32 tx, f32 ty, f32 tz) {
    Mat4 translation;
    Mat4 result;

    makeTranslationMatrix(&translation, tx, ty, tz);
    multiplyMatrix(&translation, mtx, &result);
    *mtx = result;
}
