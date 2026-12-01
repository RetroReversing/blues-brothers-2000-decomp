#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
f32 approachF32(f32, f32, f32);
f32 getCameraTargetDist(void *, f32, s32);
extern s32 gCamSpeedScale;
extern f32 D_80000D64;

typedef struct {
    s32 flags;
    s32 pad4;
    f32 height;
    s32 padC;
    s32 speed;
    s32 turnRate;
    u8 pad18[0x44 - 0x18];
    f32 restHeight;
} Obj;

/* Eases the actor's height toward its rest height. When the camera target is within 500 units, it is pulled down and sets the speed and turn rate. */
void func_8001E634(Obj *obj) {
    f32 dist;
    f32 prevHeight;
    f32 newHeight;

    dist = getCameraTargetDist(obj, 500.0f, 0);
    if (500.0f <= dist) {
        obj->height = approachF32(obj->restHeight, obj->height, 10.0f);
        obj->turnRate = 0;
        return;
    }
    prevHeight = obj->height;
    newHeight = approachF32(obj->restHeight + 500.0f - dist, prevHeight, 10.0f);
    obj->height = newHeight;
    obj->flags = 0x101;
    obj->turnRate = (prevHeight - newHeight) * 128.0f;
    obj->speed = obj->speed + (f32)(gCamSpeedScale * 4) * (500.0f - dist);
}
