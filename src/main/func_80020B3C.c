#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 randomRange(s32, s32);

/* Builds the actor's 4-point path: the first point is the start, the last is 25 units ahead along its heading, and the two points between are spread evenly and jittered by up to 10 units. */ void func_80020B3C(u8 *actor)
{
    s32 last;
    s32 x, y, z;
    s32 ex, ey, ez;
    s32 ox, oy, oz;
    s32 idx;
    Vec3i *points;

    idx = 0;
    last = 3;
    *(s32 *)(actor + 0x74) = 4;
    x = *(f32 *)(actor + 4);
    y = *(f32 *)(actor + 8);
    z = *(f32 *)(actor + 0xC);
    points = *(Vec3i **)(actor + 0xC4);
    ez = z + ((fixedCos(*(u16 *)(actor + 0x12)) * 25) >> 11);
    ex = x + ((fixedSin(*(u16 *)(actor + 0x12)) * 25) >> 11);
    ey = y;
    for (; idx < 4; idx++) {
        if (idx != 0 && idx != last) {
            ox = randomRange(-10, 10);
            oy = randomRange(-10, 10);
            oz = randomRange(-10, 10);
        } else {
            ox = oy = oz = 0;
        }
        points[idx].x = ((ex - x) * idx) / last + x + ox;
        points[idx].y = ((ey - y) * idx) / last + y + oy;
        points[idx].z = ((ez - z) * idx) / last + z + oz;
    }
}

