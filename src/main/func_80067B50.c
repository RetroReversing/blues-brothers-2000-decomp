#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0x90 - 0x10];
    s32 x90;
    u8 pad94[0xC0 - 0x94];
    s32 xC0;
} Obj;

extern f32 getCameraTargetDist(Obj *, f32, s32 *);
extern s32 checkCamTargetCue(Obj *);
extern s32 isPlayerState12(Obj *);
extern Obj *gPlayerActor;

/* Pushes the camera target out to 350 units if it is closer, and sets flag bits on this object for contact with the target. */ s32 func_80067B50(Obj *obj) {
    f32 dist;
    f32 overlap;
    f32 dx;
    f32 dz;
    Obj *target;

    dist = getCameraTargetDist(obj, 400.0f, NULL);
    obj->x90 = dist;
    if (dist == 0.0f) {
        return 0;
    }
    if (360.0f <= dist) {
        return 0;
    }
    if (dist < 350.0f) {
        target = gPlayerActor;
        overlap = 350.0f - dist;
        dx = (obj->x4 - target->x4) * overlap / dist;
        dz = (obj->xC - target->xC) * overlap / dist;
        target->x4 -= dx;
        target->xC -= dz;
        obj->xC0 |= 1;
    }
    if (checkCamTargetCue(gPlayerActor) != 0) {
        obj->xC0 |= 2;
    }
    if (isPlayerState12(gPlayerActor) != 0) {
        obj->xC0 |= 8;
    }
    return 0;
}

