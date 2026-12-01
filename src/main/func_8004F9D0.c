#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Pt;
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 ang;
    /* 0x14 */ u8 pad14[0x58];
    /* 0x6C */ s32 f6C;
    /* 0x70 */ u8 pad70[0x14];
    /* 0x84 */ s32 f84;
    /* 0x88 */ s32 f88;
} Obj;
s32 atan2Angle(f32, f32);
s32 approachAngle(s32, s32, s32);
void vec3Scale(f32 *, f32 *, f32);
void vec3Sub(f32 *, f32 *, f32 *);
void vec3Add(f32 *, f32 *, f32 *);
void debugPrintf(char *);
extern char sSplineNoPointsMsg[];
extern s32 gCamSpeedScale;
extern s32 gSplinePointCount[];
extern Pt *gSplineSrcPoints[];

/* Advances an object one step along a spline path and turns it to face the travel direction. */
void func_8004F9D0(Obj *obj, s32 path) {
    f32 p0[4];
    f32 p1[4];
    f32 dir[4];
    f32 pos[4];
    s32 seg;
    s32 nextSeg;
    Pt *pts;
    f32 frac;
    f32 dirX;
    f32 dirZ;
    s32 heading;

    seg = obj->f88;
    pts = gSplineSrcPoints[path];
    if (gSplinePointCount[path] == 0) {
        debugPrintf(sSplineNoPointsMsg);
    }
    nextSeg = seg + 1;
    if (nextSeg >= gSplinePointCount[path] - 1) {
        nextSeg = 0;
    }
    p0[0] = pts[seg].x;
    p0[1] = pts[seg].y;
    p0[2] = pts[seg].z;
    p1[0] = pts[nextSeg].x;
    p1[1] = pts[nextSeg].y;
    p1[2] = pts[nextSeg].z;
    frac = obj->f84 * 0.00390625f;
    dirX = p1[0] - p0[0];
    dirZ = p1[2] - p0[2];
    vec3Sub(dir, p1, p0);
    vec3Scale(pos, dir, frac);
    vec3Add(pos, pos, p0);
    obj->f84 += gCamSpeedScale * 2;
    if (obj->f84 >= 256) {
        obj->f84 -= 256;
        obj->f88++;
        if (obj->f88 >= gSplinePointCount[path] - 1) {
            obj->f88 = 0;
        }
    }
    if (obj->f84 < 0) {
        obj->f84 += 256;
        obj->f88--;
        if (obj->f88 < 0) {
            obj->f88 = gSplinePointCount[path] - 1;
        }
    }
    obj->x = pos[0];
    obj->y = pos[1];
    obj->z = pos[2];
    heading = atan2Angle(dirX, dirZ);
    if (obj->f6C == 0xB94598) {
        obj->ang = approachAngle(heading + (heading - obj->ang) * 2, obj->ang, gCamSpeedScale << 5);
    }
    if (obj->f6C == 0xB8FD2A) {
        obj->ang = approachAngle(heading, obj->ang, gCamSpeedScale << 8);
    } else {
        obj->ang = approachAngle(heading, obj->ang, gCamSpeedScale << 6);
    }
}
