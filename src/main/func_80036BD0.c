#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Grows the box boundsMin..boundsMax so that it also contains pointA and pointB, one axis at a time. */
void func_80036BD0(void *boundsMin, void *boundsMax, const void *pointA, const void *pointB) {
    { f32 cur = *(f32 *)((s8 *)boundsMin + 0); f32 val = *(const f32 *)((s8 *)pointA + 0);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 0) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMin + 4); f32 val = *(const f32 *)((s8 *)pointA + 4);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 4) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMin + 8); f32 val = *(const f32 *)((s8 *)pointA + 8);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 8) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMin + 0); f32 val = *(const f32 *)((s8 *)pointB + 0);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 0) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMin + 4); f32 val = *(const f32 *)((s8 *)pointB + 4);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 4) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMin + 8); f32 val = *(const f32 *)((s8 *)pointB + 8);
      if (val < cur) { *(f32 *)((s8 *)boundsMin + 8) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 0); f32 val = *(const f32 *)((s8 *)pointA + 0);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 0) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 4); f32 val = *(const f32 *)((s8 *)pointA + 4);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 4) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 8); f32 val = *(const f32 *)((s8 *)pointA + 8);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 8) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 0); f32 val = *(const f32 *)((s8 *)pointB + 0);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 0) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 4); f32 val = *(const f32 *)((s8 *)pointB + 4);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 4) = val; } }
    { f32 cur = *(f32 *)((s8 *)boundsMax + 8); f32 val = *(const f32 *)((s8 *)pointB + 8);
      if (cur < val) { *(f32 *)((s8 *)boundsMax + 8) = val; } }
}

