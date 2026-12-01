#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 bsplineBasis(s32, s32, s32, f32);
typedef struct { s32 x, y, z; } Pt;
typedef struct Spl {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ s32 n;
    /* 0x74 */ Pt *pts;
    /* 0x78 */ s32 order;
    /* 0x7C */ s32 flags;
} Spl;
typedef struct { f32 x, y, z; } Vec;

/* Evaluates the B-spline at parameter t (wrapped when the spline is closed) and writes the resulting point to out. */ /* Evaluates the B-spline at parameter t (wrapped when the spline is closed) and writes the resulting point to out. */ void func_8004E134(Spl *spline, f32 t, Vec *out) {
    Pt *pts;
    s32 order;
    f32 u;
    s32 seg;
    s32 segEnd;
    s32 k;
    f32 weight;
    Pt *p;
    s32 segStart;

    pts = spline->pts;
    order = spline->order;
    if (spline->flags & 1) {
        while (t > 1.0) {
            t -= 1.0;
        }
        while (t < 0.0) {
            t += 1.0;
        }
    } else if (t > 1.0) {
        t = 1.0f;
    } else if (t < 0.0) {
        t = 0.0f;
    }
    u = (f32)(spline->n - 2) * t;
    if (t == 1.0) {
        out->x = pts[spline->n - 1].x;
        out->y = pts[spline->n - 1].y;
        out->z = pts[spline->n - 1].z;
        return;
    }
    seg = u;
    segEnd = seg + 5;
    segStart = seg + 2;
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    if (segEnd >= spline->n) {
        segEnd = spline->n - 1;
    }
    for (k = segStart; k < segEnd; k++) {
        weight = bsplineBasis(k, 3, order, u);
        out->x += pts[k].x * weight;
        out->y += pts[k].y * weight;
        out->z += pts[k].z * weight;
    }
}


