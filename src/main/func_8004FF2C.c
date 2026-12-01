#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* adapted from similar verified C in updateSplineFollower in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y, z; } Pt;
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 ang;
    /* 0x14 */ u8 pad14[0x58];
    /* 0x6C */ s32 f6C;
    /* 0x70 */ u8 pad70[0xC];
    s32 f7C;
    s32 f80;
    /* 0x84 */ s32 f84;
    /* 0x88 */ s32 f88;
    /* 0x8C */ s32 f8C;
    /* 0x90 */ s32 f90;
} Obj;
s32 atan2Angle(f32, f32);
s32 approachAngle(s32, s32, s32);
void vec3Scale(f32 *, f32 *, f32);
void vec3Sub(f32 *, f32 *, f32 *);
void vec3Add(f32 *, f32 *, f32 *);
void debugPrintf(char *);
extern char D_80007FAC[];
extern s32 gCamSpeedScale;
extern s32 gSplinePointCount[];
extern Pt *gSplineSrcPoints[];

/* Moves an object along a spline path by one step, updating its position and heading; returns 1 when it wraps to a new segment. */ s32 func_8004FF2C(Obj *obj, s32 pathIndex) {
    f32 ptA[4];
    f32 ptB[4];
    f32 delta[4];
    f32 pos[4];
    s32 curPoint;
    s32 nextPoint;
    Pt *points;
    f32 frac;
    f32 dx;
    f32 dz;
    s32 wrapped;

    curPoint = obj->f80;
    points = gSplineSrcPoints[pathIndex];
    if (gSplinePointCount[pathIndex] == 0) {
        debugPrintf(D_80007FAC);
    }
    nextPoint = curPoint + 1;
    if (nextPoint > gSplinePointCount[pathIndex] - 1) {
        nextPoint = 0;
    }
    ptA[0] = points[curPoint].x;
    ptA[1] = points[curPoint].y;
    ptA[2] = points[curPoint].z;
    ptB[0] = points[nextPoint].x;
    ptB[1] = points[nextPoint].y;
    ptB[2] = points[nextPoint].z;
    frac = obj->f7C * 0.00390625f;
    dx = ptB[0] - ptA[0];
    dz = ptB[2] - ptA[2];
    vec3Sub(delta, ptB, ptA);
    vec3Scale(pos, delta, frac);
    vec3Add(pos, pos, ptA);
    wrapped = 0;
    obj->f7C++;
    if (obj->f7C >= 256) {
        obj->f7C -= 256;
        obj->f80++;
        if (obj->f80 > gSplinePointCount[pathIndex] - 1) {
            obj->f80 = 0;
        }
        wrapped = 1;
    }
    if (obj->f7C < 0) {
        obj->f7C += 256;
        obj->f80--;
        if (obj->f80 < 0) {
            obj->f80 = gSplinePointCount[pathIndex] - 1;
        }
    }
    obj->x = pos[0];
    obj->y = pos[1];
    obj->z = pos[2];
    obj->ang = atan2Angle(dx, dz);
    return wrapped;
}

