#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
/* Stores the component-wise sum lhs + rhs of two 3-float vectors in dst and returns dst. */ s32 func_8002E234(void *dst, void *lhs, void *rhs) {
    M2C_FIELD(dst, f32 *, 0) = (f32) (M2C_FIELD(lhs, f32 *, 0) + M2C_FIELD(rhs, f32 *, 0));
    M2C_FIELD(dst, f32 *, 4) = (f32) (M2C_FIELD(lhs, f32 *, 4) + M2C_FIELD(rhs, f32 *, 4));
    M2C_FIELD(dst, f32 *, 8) = (f32) (M2C_FIELD(lhs, f32 *, 8) + M2C_FIELD(rhs, f32 *, 8));
    return (s32) dst;
}

