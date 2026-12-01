#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 vec3Cross();
s32 normalizeVec3();
s32 vec3Sub();

/* Writes the unit normal of the triangle p0, p1, p2 into normal, using the cross product of two edges. */ s32 func_8002E26C(s32 normal, s32 p0, s32 p1, s32 p2) {
    u8 edgeA[0x10];
    u8 edgeB[0x10];

    vec3Sub(edgeA, p1, p0);
    vec3Sub(edgeB, p2, p0);
    vec3Cross(normal, edgeA, edgeB);
    normalizeVec3(normal, normal);
    return normal;
}

