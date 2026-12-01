#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 pad0;
    f32 x;
    s32 pad8;
    f32 z;
    s32 yaw;
    u8 pad14[0x2C];
    f32 homeX;
    s32 pad44;
    f32 homeZ;
    u8 pad4C[0x20];
    s32 dialogId;
    s32 dialogStage;
    s32 baseAnim;
    s32 animOffset;
    u8 pad7C[0x14];
    s32 targetYaw;
    u8 pad94[0x6C];
    f32 meter;
    f32 leashRadius;
} Obj;

s32 approachAngle(s32, s32, s32);
void actorSetVelocityFromYaw(Obj *, s32);
void actorApplyVelocity(Obj *);
void animStepKeys(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
void startStoryDialog(s32, char *, Obj *);
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;

/* Leashed actor: chases the camera target while it is inside the leash radius
 * around home, stops and starts dialog when it is out of range, and is pulled
 * back to the leash edge. Returns 2 when the meter runs out, 1 if pulled back,
 * 0 otherwise. */
s32 func_800516F0(Obj *actor) {
    f32 range;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 meter;
    char *msg = "cellpad_outofrange";

    range = actor->leashRadius - 2.0f;
    actor->yaw = approachAngle(actor->targetYaw, actor->yaw, gCamSpeedScale << 9);
    dx = gPlayerActor->x - actor->homeX;
    dz = gPlayerActor->z - actor->homeZ;
    dist = sqrtf(dx * dx + dz * dz);
    meter = actor->meter;
    if (meter < 300.0f) {
        return 2;
    }
    if (dist < range) {
        if (meter < 600.0f) {
            actor->animOffset = 1;
            actorSetVelocityFromYaw(actor, 150);
        } else {
            actor->animOffset = 2;
            actorSetVelocityFromYaw(actor, 750);
        }
        if (actor->dialogStage == 0) {
            actor->dialogStage = 1;
        }
    } else {
        actor->animOffset = 0;
        actorSetVelocityFromYaw(actor, 0);
        if (actor->dialogStage == 1) {
            startStoryDialog(actor->dialogId, msg, actor);
            actor->dialogStage++;
        }
    }
    actorSetAnimIfChanged(actor, actor->baseAnim + actor->animOffset, 0x100);
    animStepKeys(actor);
    actorApplyVelocity(actor);
    dx = actor->x - actor->homeX;
    dz = actor->z - actor->homeZ;
    dist = sqrtf(dx * dx + dz * dz);
    if (range < dist) {
        actor->animOffset = 0;
        actor->x = actor->homeX + dx * range / dist;
        actor->z = actor->homeZ + dz * range / dist;
        actorSetVelocityFromYaw(actor, 0);
        if (actor->dialogStage == 1) {
            startStoryDialog(actor->dialogId, msg, actor);
            actor->dialogStage++;
        }
        return 1;
    }
    return 0;
}

