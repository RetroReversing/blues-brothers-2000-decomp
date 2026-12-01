#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
typedef s32 (*Fn)(Obj *);
struct Obj {
    u8 p0[4]; f32 f4; f32 f8; f32 fC; s32 f10; u8 p1[0x5C]; s32 f70; s32 f74; u8 p2[4]; s32 f7C; s32 f80; u8 p3[4];
    s32 f88; s32 f8C; u8 p4[0x18]; Obj *fA8; f32 fAC; u8 p5[4]; f32 fB4; u8 p6[0x20]; Fn fD8;
};
extern s32 randomValue();
extern s32 updateSkaterOnSpline(Obj *);
extern s32 updateSkaterRiding(Obj *);
extern void pickSkaterStartOffset();
extern void debugPrintf(char *);
extern void actorSetAnim(Obj *, s32, s32);
extern s32 gSplinePointCount[];

/* Skater actor update: first-frame setup on the spline, then the riding or spline state, and copies its pose to the board. */ void func_800787E8(Obj *skater) {
    f32 startOffset;
    Fn temp_v0;
    s32 splineId;
    s32 temp_v0_2;
    s32 stepped;
    Obj *temp_s1;

    if (skater->f7C == 0) {
        skater->f7C = 1;
        skater->fD8 = updateSkaterOnSpline;
        skater->fAC = 0.142f;
        skater->f74 = 0;
        if (skater->f80 == 0) {
            pickSkaterStartOffset();
        }
        startOffset = (f32) skater->f80;
        startOffset = startOffset * 0.01f;
        splineId = skater->f70;
        if (!(splineId & 1)) {
            skater->fB4 = 0.0f;
            skater->f10 = 0x8000;
            skater->fB4 = startOffset + skater->fB4;
        } else {
            skater->fB4 = (f32) (gSplinePointCount[splineId] - 1) - startOffset;
            skater->fAC = -skater->fAC;
            skater->f10 = 0;
        }
    }
    temp_s1 = skater->fA8;
    if (temp_s1 == NULL) {
        debugPrintf("punk has no skateboard!");
    }
    temp_v0 = skater->fD8;
    if (temp_v0 != NULL) {
        stepped = temp_v0(skater);
    }
    if (stepped != 0) {
        temp_v0_2 = skater->f74;
        if (temp_v0_2 == 0) {
            skater->fD8 = updateSkaterRiding;
            skater->f74 = (randomValue() & 1) + 1;
        } else if ((skater->f74 >= 0) && (temp_v0_2 < 3)) {
            skater->fD8 = updateSkaterOnSpline;
            skater->f74 = 0;
        } else {
            debugPrintf("[Error] you're a punk!");
        }
        actorSetAnim(skater, skater->f74 + 0x11D, 0x100);
        actorSetAnim(temp_s1, skater->f74 + 0x120, 0x100);
        skater->f88 = 0;
        skater->f8C = 0;
    }
    temp_s1->f4 = skater->f4;
    temp_s1->f8 = skater->f8;
    temp_s1->fC = skater->fC;
    temp_s1->f10 = skater->f10;
}

