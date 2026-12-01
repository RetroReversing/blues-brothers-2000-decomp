#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 absF32(f32);

/* Returns 1 if the two extents [a0, a1] and [b0, b1] overlap on one axis, 0 if they are separate. */ s32 func_8000FA40(f32 a0, f32 a1, f32 b0, f32 b1)
{
    f32 centreGap;
    f32 widthA;

    centreGap = absF32(((a0 + a1) - b0) - b1);
    widthA = absF32(a0 - a1);
    if ((widthA + absF32(b0 - b1)) < centreGap)
    {
        return 0;
    }
    return 1;
}

