#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad00[0x70];
    s32 splineIndex;
    u8 pad74[0x20];
    s32 throttleCmd;
    u8 pad98[0x10];
    s32 target;
    f32 speed;      /* 0xAC */
    f32 cruiseSpeed; /* 0xB0 */
    f32 displaySpeed; /* 0xB4 */
} Obj;

f32 approachF32(f32, f32, f32);
void updateCameraAimAtTarget(Obj *);
void sampleActorSpline(Obj *);
extern s32 gPlayerActor;
extern s32 gSplinePointCount[];

/* Steps the speed up (throttleCmd 1) or down (throttleCmd 2) by 2, keeps it between
 * cruiseSpeed and the spline's point count, then eases displaySpeed toward it. */
void func_800836E4(Obj *arg0) {
    f32 limit = gSplinePointCount[arg0->splineIndex];

    if (arg0->throttleCmd == 2) {
        arg0->throttleCmd = 0;
        arg0->target = gPlayerActor;
        arg0->speed = arg0->speed - 2.0;
        if (arg0->cruiseSpeed < arg0->speed) {
            arg0->speed = arg0->cruiseSpeed;
        }
        if (arg0->speed < 0.0f) {
            arg0->speed = 0.0f;
        }
    }
    if (arg0->throttleCmd == 1) {
        arg0->throttleCmd = 0;
        arg0->target = gPlayerActor;
        arg0->speed = arg0->speed + 2.0;
        if (arg0->speed < arg0->cruiseSpeed) {
            arg0->speed = arg0->cruiseSpeed;
        }
        if (limit - 1.0 <= arg0->speed) {
            arg0->speed = limit - 1.0;
        }
    }
    arg0->displaySpeed = approachF32(arg0->speed, arg0->displaySpeed, 0.04f);
    sampleActorSpline(arg0);
    updateCameraAimAtTarget(arg0);
}
