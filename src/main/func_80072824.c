#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Vec { f32 x; f32 y; f32 z; } Vec;
typedef struct SplineActor SplineActor;
typedef void (*Fn)(SplineActor *);
struct SplineActor {
    s32 type;
    Vec pos;
    s32 yaw;
    u8 pad14[0x40 - 0x14];
    f32 homeX;
    u8 pad44[4];
    f32 homeZ;
    f32 velX;
    u8 pad50[4];
    f32 velZ;
    u8 pad58[0xC];
    s32 timer;
    u8 pad68[8];
    s32 splineId;
    u8 pad78[8];
    s32 initialized;
    u8 pad80[0x1C];
    Fn callback;
    u8 padA0[0xC];
    f32 splineStep;
    u8 padB0[4];
    s32 tangentParam;
    u8 padB8[0x20];
    Fn nextCallback;
    f32 splineT;
    u8 padE0[0x18];
    s32 flags;
    u8 padFC[0xD0];
};
extern s32 getSplineSegment(s32);
extern void initSpline(s32, s32);
extern s32 splineEvalPos(Vec *, s32, f32);
extern void splineEvalTangent(Vec *, s32, s32);
extern s32 atan2Angle(f32, f32);
extern void syncActorPrevPos(SplineActor *);
extern void actorTimeoutHandler(SplineActor *);
extern void carryLinkedActor(SplineActor *);
extern void updateActorPlatformOffset(SplineActor *);
typedef struct CameraTargetState { u8 pad0[0xD0]; s32 mode; } CameraTargetState;
extern CameraTargetState *gPlayerActor;

/* Moves an actor along spline splineId. The first call builds the spline and
 * starts from t=0. When t runs past the end, the direction reverses and the
 * callback is swapped. While the spline is in progress it faces the tangent. */
void func_80072824(SplineActor *self) {
    Vec tangent;
    Fn prevCallback;
    f32 newT;

    if (self->initialized == 0) {
        if (self->type == 0x102) {
            self->type = 0x10E;
        }
        self->initialized = 1;
        self->flags = self->flags | 8;
        if (getSplineSegment(self->splineId) == 0) {
            initSpline(self->splineId, 0);
        }
        self->splineT = 0.0f;
        self->splineStep = 0.05f;
    }
    newT = self->splineT + self->splineStep;
    self->splineT = newT;
    if (splineEvalPos(&self->pos, self->splineId, newT) != 0) {
        if (self->splineT <= 0.0f) {
            self->splineStep = 0.05f;
        } else {
            self->splineStep = -0.05f;
        }
        prevCallback = self->callback;
        self->callback = actorTimeoutHandler;
        self->timer = 0x12C;
        self->nextCallback = prevCallback;
        if (self->type == 0x10E) {
            self->velX = 0.0f;
            self->velZ = 0.0f;
            syncActorPrevPos(self);
            carryLinkedActor(self);
            updateActorPlatformOffset(self);
        }
    } else {
        splineEvalTangent(&tangent, self->splineId, self->tangentParam);
        self->yaw = atan2Angle(tangent.x, tangent.z);
        if (self->type == 0x10E) {
            self->velX = self->pos.x - self->homeX;
            self->velZ = self->pos.z - self->homeZ;
            syncActorPrevPos(self);
            if (gPlayerActor->mode != 5) {
                carryLinkedActor(self);
            }
            updateActorPlatformOffset(self);
        }
    }
}
