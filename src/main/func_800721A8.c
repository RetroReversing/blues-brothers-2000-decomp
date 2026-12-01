#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x54];
    s32 f64;
    u8 pad68[8];
    s32 f70;
    u8 pad74[0x28];
    void *f9C;
} Obj;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Pt;
void spawnSparkle(Obj *);
s32 spawnEffectObj(s32, s32, s32, s32);
f32 getCameraTargetDist(Obj *, f32, s32 *);
void actorSetAnim(Obj *, s32, s32);
void animStepKeys(void);
void runSplineCameraPath(void);
float sqrtf(float);
extern Obj *gGameState;
extern Obj *gPlayerActor;
extern Pt *gSplineSrcPoints[];

/* When the camera target is close to this trigger and near its spline point, starts a follow-along path effect, holds the camera on it, and spawns sparkles at the trigger. */ void func_800721A8(Obj *trigger) {
    s32 pointIndex;
    Pt *splinePoint;
    Obj *pathFollower;
    f32 dxToPoint;
    f32 dzToPoint;

    if (getCameraTargetDist(trigger, 450.0f, NULL) < 450.0f) {
        pointIndex = trigger->f70;
        splinePoint = gSplineSrcPoints[pointIndex];
        dxToPoint = splinePoint->x - trigger->x;
        dzToPoint = splinePoint->z - trigger->z;
        if (sqrtf(dxToPoint * dxToPoint + dzToPoint * dzToPoint) < 3000.0f) {
            pathFollower = (Obj *)spawnEffectObj(1, 0, 0, 0);
            pathFollower->f9C = runSplineCameraPath;
            pathFollower->f70 = pointIndex;
            gGameState->f64 = 300;
            actorSetAnim(gPlayerActor, 0x20, 0xF0);
            gPlayerActor->x = pathFollower->x;
            gPlayerActor->y = pathFollower->y;
            gPlayerActor->z = pathFollower->z;
            gPlayerActor->f9C = animStepKeys;
            for (pointIndex = 0; pointIndex < 4; pointIndex++) {
                spawnSparkle(trigger);
            }
        }
    }
}

