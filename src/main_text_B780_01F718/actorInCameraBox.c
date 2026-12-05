#include "common_local_source_158913790319.h"

typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x18];
    f32 f28;
    f32 f2C;
} Obj;
f32 absF32(f32);
void mtxTransformVec3(f32 *, void *, f32 *);
extern Obj *gCameraRig;
extern u8 gCameraMtx[];

/* Returns 1 if the actor lies inside the camera box of half-width range (and a
 * third of it vertically), measured from the camera rig, otherwise 0. */
s32 actorInCameraBox(Obj *actor, s32 range) {
    f32 d[3];
    s32 rangeY;

    d[0] = actor->x - gCameraRig->x;
    d[1] = actor->y - gCameraRig->y;
    rangeY = range / 3;
    d[2] = actor->z - gCameraRig->z;
    if (absF32(d[0]) > range) {
        return 0;
    }
    if (absF32(d[1]) > rangeY) {
        return 0;
    }
    mtxTransformVec3(&actor->f28, gCameraMtx, d);
    if (absF32(actor->f28) > range) {
        return 0;
    }
    if (absF32(actor->f2C) > rangeY) {
        return 0;
    }
    return 1;
}
