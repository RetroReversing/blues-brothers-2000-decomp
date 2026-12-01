#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3T;
f32 sqrtf(f32);

/* Returns the length of the vector v. */ f32 func_8002E080(Vec3T *v) {
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

