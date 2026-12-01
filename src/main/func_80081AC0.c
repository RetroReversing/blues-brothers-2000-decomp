#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 pad[0x30]; } Key;
f32 splineTangentX(Key *, f32);
f32 splineTangentY(Key *, f32);
f32 splineTangentZ(Key *, f32);
extern s32 gSplinePointCount[];
extern u8 gSplineClosed[];
extern Key *gSplineSegs[];

/* Evaluates the tangent (derivative) of spline splineIndex at parameter param, clamped to the spline's range, and writes its x, y, z to outTangent. Returns 1 if the parameter was clamped. */ s32 func_80081AC0(f32 *outTangent, s32 splineIndex, f32 param) {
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
    outTangent[0] = splineTangentX(seg, param);
    outTangent[1] = splineTangentY(seg, param);
    outTangent[2] = splineTangentZ(seg, param);
    return wasClamped;
}

