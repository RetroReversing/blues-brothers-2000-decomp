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
    /* 0x70 */ u8 pad70[0x14];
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
extern char D_80007F84[];
extern s32 gCamSpeedScale;
extern s32 gSplinePointCount[];
extern Pt *gSplineSrcPoints[];

/* Moves an object along a spline path: advances its segment and parameter (wrapping at the ends), sets its position and turns it towards the direction of travel. */ void func_8004FC60(Obj *obj, s32 path) {
    f32 a[4];
    f32 b[4];
    f32 d[4];
    f32 p[4];
    s32 i;
    s32 j;
    Pt *pts;
    f32 t;
    f32 dx;
    f32 dz;
    s32 ang;

    i = obj->f88;
    pts = gSplineSrcPoints[path];
    if (gSplinePointCount[path] == 0) {
        debugPrintf(D_80007F84);
    }
    j = i + 1;
    if (j > gSplinePointCount[path] - 1) {
        j = 0;
    }
    a[0] = pts[i].x;
    a[1] = pts[i].y;
    a[2] = pts[i].z;
    b[0] = pts[j].x;
    b[1] = pts[j].y;
    b[2] = pts[j].z;
    t = obj->f84 * 0.00390625f;
    dx = b[0] - a[0];
    dz = b[2] - a[2];
    vec3Sub(d, b, a);
    vec3Scale(p, d, t);
    vec3Add(p, p, a);
    obj->f84 += obj->f90 * gCamSpeedScale / obj->f8C;
    if (obj->f84 >= 256) {
        obj->f84 -= 256;
        obj->f88++;
        if (obj->f88 > gSplinePointCount[path] - 1) {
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
    obj->x = p[0];
    obj->y = p[1];
    obj->z = p[2];
    ang = atan2Angle(dx, dz);
    if (obj->f6C == 0xB94598) {
        obj->ang = approachAngle(ang + (ang - obj->ang) * 2, obj->ang, gCamSpeedScale << 5);
    }
    if (obj->f6C == 0xB8FD2A) {
        obj->ang = approachAngle(ang, obj->ang, gCamSpeedScale << 8);
    } else {
        obj->ang = approachAngle(ang, obj->ang, gCamSpeedScale << 6);
    }
}


