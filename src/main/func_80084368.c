#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 atan2Angle(f32, f32);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16(s32);
void animStepKeys(void *);
void splineEvalPos(void *, s32, f32);
void splineEvalTangent(f32 *, s32, f32);
s32 findSplinePointNearPlayer(void *);
s16 *getActorInfo(void *);
extern s32 gCamSpeedScale;
extern s32 gSplinePointCount[];
extern void *gFrameTimeStamp;
extern f32 gPursuitRange;

#define F(p, t, o) (*(t *)((char *)(p) + (o)))

/* Advances a spline-following driver by one step: moves it along the spline, turns its heading toward the track tangent, and returns a state code for the caller to act on. */ s32 func_80084368(void *driver) {
    f32 tangent[3];
    s32 atEnd;
    f32 splineT;
    s32 segment;
    s32 heading;

    atEnd = 0;
    splineT = F(driver, f32, 0xB4) + F(driver, f32, 0xAC);
    segment = F(driver, s32, 0x70);
    F(driver, f32, 0xB4) = splineT;
    if (F(driver, s32, 0xBC) == 1) {
        if (gSplinePointCount[segment] - 1.1f <= splineT) {
            atEnd = 1;
        }
    } else {
        if (splineT < 0.0f) {
            atEnd = 1;
        }
    }
    animStepKeys(driver);
    if (F(gFrameTimeStamp, void *, 0x6C) == driver) {
        f32 t = F(driver, f32, 0xB4);
        F(gFrameTimeStamp, s32, 0x78) = 5;
        F(gFrameTimeStamp, f32, 0xB4) = t;
    }
    if (atEnd) {
        F(driver, f32, 0xAC) = -F(driver, f32, 0xAC);
        F(driver, s32, 0xBC) = -F(driver, s32, 0xBC);
        return 1;
    }
    splineEvalPos((char *)driver + 4, segment, F(driver, f32, 0xB4));
    splineEvalTangent(tangent, segment, F(driver, f32, 0xB4));
    heading = atan2Angle(tangent[0], tangent[2]);
    if (F(driver, s32, 0xBC) <= 0) {
        heading = wrapAngle16(heading + 0x8000);
    }
    F(driver, s32, 0x10) = approachAngle(heading, F(driver, s32, 0x10), gCamSpeedScale * 448);
    if (gPursuitRange < (f32)(getActorInfo(driver)[1] + 10)) {
        return 2;
    }
    return findSplinePointNearPlayer(driver) ? 3 : (F(driver, s32, 0x64) < 1) * 4;
}

