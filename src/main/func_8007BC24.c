#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x68];
    s32 x68;
    u8 pad6C[4];
    s32 x70;
    s32 x74;
    u8 pad78[4];
    s32 x7C;
    u8 pad80[0x9C - 0x80];
    void *x9C;
    u8 padA0[4];
    struct Obj *xA4;
    struct Obj *xA8;
    f32 xAC;
    u8 padB0[4];
    s32 xB4;
    s32 xB8;
} Obj;

extern void initSpline(s32, s32);
extern Obj *findActorByKey(s32, Obj *);
extern Obj *spawnImageEffect(s32);
extern void updateCamPathFollow(void);
extern f32 D_80009534;

/* On first call starts the owner's spline; later, once it has no follower, spawns an image effect that follows the camera path, keyed to one of four actors. */ void func_8007BC24(Obj *owner) {
    s32 keyActorId;
    Obj *keyActor;
    Obj *follower;

    if (owner->x7C == 0) {
        owner->x7C = 1;
        initSpline(owner->x70, 0);
        return;
    }
    if (owner->xA8 != NULL) {
        return;
    }
    switch (owner->x74) {
    case 0:
    default:
        keyActorId = 0x11E;
        break;
    case 1:
        keyActorId = 0x11F;
        break;
    case 2:
        keyActorId = 0x120;
        break;
    case 3:
        keyActorId = 0x121;
        break;
    }
    keyActor = findActorByKey(keyActorId, NULL);
    if (keyActor != NULL) {
        follower = spawnImageEffect(keyActor->xB8);
        owner->xA8 = follower;
        follower->x70 = owner->x70;
        follower->x74 = owner->x74;
        follower->x9C = updateCamPathFollow;
        follower->xA4 = owner;
        follower->xAC = 0.142f;
        follower->xB4 = 0;
        follower->x68 = -1;
    }
}

