#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
typedef struct Spl {
    /* 0x00 */ u8 pad0[0x7C];
    /* 0x7C */ s32 flags;
} Spl;
void evalBSplinePoint(Spl *arg0, f32 t, Vec *out);
f32 absF32(f32 arg0);
extern f32 D_80007E68;
extern f64 D_80007E70;
extern f64 D_80007E78;
extern f64 D_80007E80;
extern f32 D_80007E88;
extern f64 D_80007E90;

/* Walks along a B-spline in small steps to find the parameter where the path is targetDist away from t; returns that parameter, or the nearest usable end value. */ /* Walks along a B-spline in small steps to find the parameter t where the path is targetDist away from startT; returns that t, or the nearest usable end value. */ f32 func_8004E388(Spl *arg0, f32 t, f32 targetDist) {
    Vec a;
    Vec b;
    Vec d;
    f32 step;
    f32 nextT;
    f32 segLen;
    f32 error;
    s32 n;

    n = 0;
    step = D_80007E68;
    evalBSplinePoint(arg0, t, &a);
    do {
        nextT = t + step;
        evalBSplinePoint(arg0, nextT, &b);
        d.x = b.x - a.x;
        d.y = b.y - a.y;
        d.z = b.z - a.z;
        segLen = absF32(d.z);
        error = targetDist - segLen;
        if (error < D_80007E70 && D_80007E78 < error) {
            return nextT;
        }
        if (error > 0.0 && !(arg0->flags & 1) && D_80007E80 <= nextT) {
            return D_80007E88;
        }
        if (error < 0.0 && !(arg0->flags & 1) && nextT == 0.0) {
            return 0.0f;
        }
        n++;
        step *= targetDist / segLen;
        if (n >= 501) {
            return t + D_80007E90;
        }
    } while (1);
}

