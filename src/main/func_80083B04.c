#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 unk10;
    u8 pad14[0x40 - 0x14];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x64 - 0x4C];
    s32 unk64;
    u8 pad68[0x74 - 0x68];
    s32 unk74;
    u8 pad78[0x8C - 0x78];
    s32 unk8C;
    s32 unk90;
    u8 pad94[0x9C - 0x94];
    void *unk9C;
    u8 padA0[0xB8 - 0xA0];
    s32 unkB8;
    u8 padBC[0x104 - 0xBC];
    f32 unk104;
} Obj;

s32 wrapAngle16(s32);
void actorSetVelocityFromYaw(Obj *, s32);
s32 tickRetargetTimer(Obj *);
void actorDistToCamTarget(Obj *, s32 *);
void actorApplyVelocity(Obj *);
f32 absF32(f32);
void animStepKeys(Obj *);
void actorSetAnim(Obj *, s32, s32);
s32 retargetIfOutOfRange(Obj *);
float sqrtf(float);
extern Obj *gPlayerActor;
extern f32 gPursuitRange;
void updateTurnToTarget(void);

/* Pursuit AI: chases the camera target, retargets when its timer runs out, and returns the next state. */ s32 func_80083B04(Obj *actor) {
    s32 targetYaw;
    s32 result;
    s32 yawDelta;
    f32 dx, dz;
    f32 dist;
    f32 dy;

    result = 0;
    if (actor->unk64 <= 0) {
        return 1;
    }
    actorSetVelocityFromYaw(actor, 0x87);
    actorApplyVelocity(actor);
    if (tickRetargetTimer(actor) != 0) {
        result = retargetIfOutOfRange(actor);
        if (result != 0) {
            result = 3;
            actor->unk8C = 0;
            actor->unk10 += 0x8000;
        }
        actor->unk90 = 150;
    }
    animStepKeys(actor);
    if (actor->unk8C != 0) {
        return result;
    }
    dx = gPlayerActor->x - actor->unk40;
    dz = gPlayerActor->z - actor->unk48;
    dist = sqrtf(dx * dx + dz * dz);
    dy = gPlayerActor->y - actor->y;
    if (dist < actor->unk104 && absF32(dy) < 300.0f) {
        if (actor->unkB8 != 12) {
            return 2;
        }
        actorDistToCamTarget(actor, &targetYaw);
        yawDelta = wrapAngle16(targetYaw - actor->unk10);
        if (yawDelta >= -0x36B0 && yawDelta <= 0x36B0) {
            return 2;
        }
        actorSetAnim(actor, actor->unk74 + 3, 0x100);
        actor->unk9C = updateTurnToTarget;
        return 4;
    }
    if (gPursuitRange < 250.0f) {
        return 5;
    }
    return result;
}

