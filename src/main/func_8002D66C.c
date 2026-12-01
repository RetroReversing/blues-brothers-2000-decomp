#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
} Obj;

extern f32 absF32(f32);
extern s32 atan2S16(s32, s32);
extern f32 sqrtf(f32);
extern Obj *gPlayerActor;

/* Returns the horizontal distance from obj to the camera target, or the range
 * limit if the target is out of range (in X, Z or more than 300 units in Y).
 * If outYaw is non-NULL it receives the yaw angle toward the target. */
f32 func_8002D66C(Obj *obj, f32 range, s32 *outYaw) {
    Obj *target;
    f32 dx;
    f32 dy;
    f32 dz;

    target = gPlayerActor;
    dx = target->posX - obj->posX;
    dy = target->posY - obj->posY;
    dz = target->posZ - obj->posZ;
    if (range < absF32(dx)) {
        return range;
    }
    if (range < absF32(dz)) {
        return range;
    }
    if (300.0f < absF32(dy)) {
        return range;
    }
    if (outYaw != NULL) {
        *outYaw = atan2S16(dx, dz);
    }
    return sqrtf(dx * dx + dz * dz);
}
