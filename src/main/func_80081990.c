#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 pad[0x30]; } Key;
f32 splineEvalCubicX(Key *, f32);
f32 splineEvalCubicY(Key *, f32);
f32 splineEvalCubicZ(Key *, f32);
extern s32 gSplinePointCount[];
extern u8 gSplineClosed[];
extern Key *gSplineSegs[];

/* Evaluates a point on spline splineIndex at parameter param (clamped to the spline's range) and writes its x, y, z to outPos. Returns 1 if the parameter was clamped. */ s32 func_80081990(f32 *outPos, s32 splineIndex, f32 param) {
    f32 maxParam;
    s32 wasClamped;
    s32 segIndex;
    Key *seg;

    maxParam = (f32)gSplinePointCount[splineIndex] - 1.0 + gSplineClosed[splineIndex];
    wasClamped = 0;
    if (param < 0.0f) {
        param = 0.0f;
        wasClamped = 1;
    }
    if (maxParam <= param) {
        wasClamped = 1;
        param = maxParam - 0.001;
    }
    segIndex = param;
    param -= segIndex;
    seg = gSplineSegs[splineIndex] + segIndex;
    outPos[0] = splineEvalCubicX(seg, param);
    outPos[1] = splineEvalCubicY(seg, param);
    outPos[2] = splineEvalCubicZ(seg, param);
    return wasClamped;
}

