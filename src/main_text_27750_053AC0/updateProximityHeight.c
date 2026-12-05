#include "common_local_source_158913791123.h"

typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x34];
    f32 f44;
} Obj;
f32 approachF32(f32, f32, f32);
void updateCameraFollow(Obj *);
float sqrtf(float);
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;

/* Eases an object's height toward its base height, raising it while the camera target is within 800 units, then updates the camera follow. */ void updateProximityHeight(Obj *obj) {
    f32 dxToTarget;
    f32 dzToTarget;
    f32 distToTarget;
    f32 lift;
    f32 target;

    dxToTarget = gPlayerActor->x - obj->x;
    dzToTarget = gPlayerActor->z - obj->z;
    distToTarget = sqrtf(dxToTarget * dxToTarget + dzToTarget * dzToTarget);
    if (distToTarget < 800.0) {
        lift = 400.0 - distToTarget * 0.5f;
        obj->y = approachF32(obj->f44 + (lift + lift), obj->y, gCamSpeedScale * 20);
    } else {
        obj->y = approachF32(obj->f44, obj->y, gCamSpeedScale * 20);
    }
    updateCameraFollow(obj);
}
