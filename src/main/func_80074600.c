#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    s32 type;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x60];
    s32 unk70;
    u8 pad74[8];
    s32 unk7C;
    u8 pad80[0x1C];
    void (*handler)(Obj *);
    void (*unkA0)(Obj *);
    u8 padA4[4];
    Obj *unkA8;
    u8 padAC[0x14];
    s32 unkC0;
};

Obj *spawnEffectObj(s32, s32, s32, s32);
Obj *findActorByKey(s32, s32);
void aimObjAtPoint(Obj *, s32 *);
void updateCameraAimAtTarget(Obj *);
void updatePlayerControl(Obj *);
void animStepKeys(Obj *);
void updateSplineCameraActor(Obj *);
void updateCameraSwitchApproach(Obj *);
extern Obj *gCameraRig;
extern Obj *gGameState;
extern s32 gPauseAllowed;
extern Obj *gPlayerActor;

/* Watches for the player's camera approaching actor 0x121 within 200 units; then switches the camera to follow the rig and hands this trigger to the next handler. */ void func_80074600(Obj *self) {
    s32 offset[3];
    Obj *anchor;
    Obj *followTarget;
    Obj *cameraRig;
    f32 dist;

    dist = 30000.0f;
    if (self->unk7C == 0) {
        anchor = spawnEffectObj(1, 0, 0, 0);
        anchor->handler = updateSplineCameraActor;
        anchor->unk70 = self->unk70;
        self->unk7C = 1;
        self->unkA8 = anchor;
        self->type = 0x11E;
        self->unkC0 = 0;
    }
    if (self->unkA8 != NULL) {
        offset[0] = self->unkA8->x;
        offset[1] = self->unkA8->y;
        offset[2] = self->unkA8->z;
        aimObjAtPoint(self, offset);
    }
    anchor = findActorByKey(0x121, 0);
    if (anchor != NULL) {
        offset[0] = self->x - anchor->x;
        offset[1] = self->y - anchor->y;
        offset[2] = self->z - anchor->z;
        dist = sqrtf(offset[0] * offset[0] + offset[2] * offset[2] + offset[1] * offset[1]);
    }
    if (dist > 200.0f) {
        return;
    }
    if (gPlayerActor->type == 3 && gPlayerActor->handler == updatePlayerControl) {
        self->handler = updateCameraSwitchApproach;
        self->unkC0 = 0;
        if (self->unkA8 != NULL) {
            self->unkA8->unkA0(self->unkA8);
            self->unkA8 = NULL;
        }
        if (anchor != NULL) {
            anchor->unkA0(anchor);
        }
        followTarget = findActorByKey(0x1023, 0);
        cameraRig = gCameraRig;
        if (cameraRig->handler != updateCameraAimAtTarget) {
            if (followTarget == NULL) {
                followTarget = self;
            }
            gPlayerActor->handler = animStepKeys;
            cameraRig->handler = updateCameraAimAtTarget;
            cameraRig->unkA8 = followTarget;
            cameraRig->x = gGameState->x;
            cameraRig->y = gGameState->y;
            cameraRig->z = gGameState->z;
            gPauseAllowed = 0;
            cameraRig->unkC0 = 0;
        }
        if (followTarget != NULL) {
            self->x = followTarget->x;
            self->z = followTarget->z;
        }
    }
}

