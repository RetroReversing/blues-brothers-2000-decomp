#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjS {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s32 f10;
    u8 pad14[0x44 - 0x14];
    f32 f44;
    u8 pad48[0x50 - 0x48];
    f32 f50;
    u8 pad54[0x5C - 0x54];
    s32 f5C;
    u8 pad60[0x7C - 0x60];
    s32 f7C;
    u8 pad80[0x84 - 0x80];
    s32 f84;
} ObjS;

void actorSetAnimIfChanged(ObjS *, s32, s32);
s32 actorDistToCamTarget(ObjS *, s32 *);
s32 approachAngle(s32, s32, s32);
s32 approachS32(s32, s32, s32);
void animStepKeys(ObjS *);
f32 approachF32(f32, f32, f32);
void actorApplyVelocity(ObjS *);
void playerTakeHit(ObjS *);
void enterActorState(ObjS *, void *);
void updateCaponeRecover(void);
void updateCaponeIdle(void);
extern s32 gCamSpeedScale;
extern f32 gFrameDeltaSec;
extern ObjS *gPlayerActor;

/* Capone close-in state: steers toward the camera target, and once near and level with it, latches the capture flag and drops to the ground-follow state. */ void func_800549F8(ObjS *self) {
    s32 angleToTarget;
    f32 distToTarget;
    f32 heightDiff;

    if (self->f7C != 0) {
        actorSetAnimIfChanged(self, 0x46, 0x100);
        self->f7C = 0;
        self->f84 = 0;
        self->f50 = 2500.0f;
        return;
    }
    distToTarget = actorDistToCamTarget(self, &angleToTarget);
    self->f10 = approachAngle(angleToTarget, self->f10, gCamSpeedScale << 8);
    self->f5C = approachS32(0x80, self->f5C, gCamSpeedScale * 2);
    animStepKeys(self);
    self->x = approachF32(gPlayerActor->x, self->x, gFrameDeltaSec * 1000.0f);
    self->z = approachF32(gPlayerActor->z, self->z, gFrameDeltaSec * 1000.0f);
    self->f50 -= gFrameDeltaSec * 4000.0;
    actorApplyVelocity(self);
    heightDiff = self->y - gPlayerActor->y;
    if (distToTarget < 300.0f && heightDiff < 250.0f && -100.0f < heightDiff) {
        playerTakeHit(gPlayerActor);
        self->f5C = 0xFF;
        self->f84 = 1;
    }
    if (self->y < self->f44) {
        self->y = self->f44;
        if (self->f84 != 0) {
            enterActorState(self, updateCaponeRecover);
        } else {
            enterActorState(self, updateCaponeIdle);
        }
    }
}

