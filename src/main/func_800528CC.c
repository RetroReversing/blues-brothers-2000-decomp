#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Computes the axis-aligned bounding box of three vertices: min corner into boundsMin, max corner into boundsMax. */ void func_800528CC(const void *v0, const void *v1, const void *v2, void *boundsMin, void *boundsMax) {
    f32 coord;
    void *maxOut;

    (*(f32 *)((s8 *)boundsMin + 0)) = (*(const f32 *)((s8 *)v0 + 0));
    (*(f32 *)((s8 *)boundsMin + 4)) = (*(const f32 *)((s8 *)v0 + 4));
    (*(f32 *)((s8 *)boundsMin + 8)) = (*(const f32 *)((s8 *)v0 + 8));
    maxOut = boundsMax;
    boundsMax = 0;
    (*(f32 *)((s8 *)maxOut + 0)) = (*(const f32 *)((s8 *)v0 + 0));
    (*(f32 *)((s8 *)maxOut + 4)) = (*(const f32 *)((s8 *)v0 + 4));
    (*(f32 *)((s8 *)maxOut + 8)) = (*(const f32 *)((s8 *)v0 + 8));
    coord = (*(const f32 *)((s8 *)v1 + 0));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 0))) {
        (*(f32 *)((s8 *)boundsMin + 0)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v1 + 4));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 4))) {
        (*(f32 *)((s8 *)boundsMin + 4)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v1 + 8));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 8))) {
        (*(f32 *)((s8 *)boundsMin + 8)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 0));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 0))) {
        (*(f32 *)((s8 *)boundsMin + 0)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 4));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 4))) {
        (*(f32 *)((s8 *)boundsMin + 4)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 8));
    if (coord < (*(const f32 *)((s8 *)boundsMin + 8))) {
        (*(f32 *)((s8 *)boundsMin + 8)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v1 + 0));
    if ((*(const f32 *)((s8 *)maxOut + 0)) < coord) {
        (*(f32 *)((s8 *)maxOut + 0)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v1 + 4));
    if ((*(const f32 *)((s8 *)maxOut + 4)) < coord) {
        (*(f32 *)((s8 *)maxOut + 4)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v1 + 8));
    if ((*(const f32 *)((s8 *)maxOut + 8)) < coord) {
        (*(f32 *)((s8 *)maxOut + 8)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 0));
    if ((*(const f32 *)((s8 *)maxOut + 0)) < coord) {
        (*(f32 *)((s8 *)maxOut + 0)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 4));
    if ((*(const f32 *)((s8 *)maxOut + 4)) < coord) {
        (*(f32 *)((s8 *)maxOut + 4)) = coord;
    }
    coord = (*(const f32 *)((s8 *)v2 + 8));
    if ((*(const f32 *)((s8 *)maxOut + 8)) < coord) {
        (*(f32 *)((s8 *)maxOut + 8)) = coord;
    }
}

