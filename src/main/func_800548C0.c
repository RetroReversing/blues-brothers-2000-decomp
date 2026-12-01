#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void enterActorState();
typedef struct CaponeObj {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 ang;
    u8 pad14[0x44 - 0x14];
    f32 floorY;
    u8 pad48[0x5C - 0x48];
    s32 f5C;
    u8 pad60[0x64 - 0x60];
    s32 timer;
    u8 pad68[0x74 - 0x68];
    s32 f74;
    s32 f78;
    s32 stateEnter;
    u8 pad80[0x9C - 0x80];
    void (*state)(void *);
    void (*finishFn)(void *);
} CaponeObj;

s32 approachAngle(s32, s32, s32);
s32 approachS32(s32, s32, s32);
f32 approachF32(f32, f32, f32);
s32 tickActorTimerExpired(void *);
s32 actorDistToCamTarget(CaponeObj *, s32 *);
void animStepKeys(CaponeObj *);
void actorSetAnimIfChanged(CaponeObj *, s32, s32);
void enterActorState(void *, void (*)(void *));
void updateCaponeExit(void *);
void updateCaponeRetreat(void *);
void updateCaponeApproach(void *);
void updateCaponeNear(void *);
extern CaponeObj *gPlayerActor;
extern s32 gCamSpeedScale;

/* Capone idle state: hovers at the camera target's height and turns to face it. When its timer runs out it picks the approach or near chase state by distance. */
void func_800548C0(CaponeObj *self) {
    s32 angleToTarget;
    f32 targetY;
    f32 distToTarget;

    if (self->stateEnter != 0) {
        self->stateEnter = 0;
        actorSetAnimIfChanged(self, 0x46, 0x100);
        self->timer = 100;
        return;
    }
    targetY = gPlayerActor->y;
    self->floorY = targetY;
    self->y = approachF32(targetY, self->y, 20.0f);
    distToTarget = (f32) actorDistToCamTarget(self, &angleToTarget);
    self->ang = approachAngle(angleToTarget, self->ang, gCamSpeedScale << 8);
    self->f5C = approachS32(0x80, self->f5C, gCamSpeedScale * 2);
    animStepKeys(self);
    if (self->f78 <= 0) {
        enterActorState(self, updateCaponeExit);
    } else if (self->f74 >= 0x190) {
        enterActorState(self, updateCaponeRetreat);
    } else if (tickActorTimerExpired(self) != 0) {
        if (500.0f < distToTarget) {
            enterActorState(self, updateCaponeApproach);
        } else {
            enterActorState(self, updateCaponeNear);
        }
    }
}

