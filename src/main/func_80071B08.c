#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor71B08 {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    u8 pad14[0x40 - 0x14];
    f32 unk40[3];
    u8 pad4C[0x64 - 0x4C];
    s32 unk64;
    u8 pad68[0x9C - 0x68];
    void (*unk9C)(struct Actor71B08 *);
} Actor71B08;

s16 fixedSin(u16);
s16 fixedCos(u16);
f32 absF32(f32);
void normalizeVec3(f32 *, f32 *);
f32 vec3Dot(f32 *, f32 *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
void vec3Scale(f32 *, f32 *, f32);
void vec3Add(f32 *, f32 *, f32 *);
void syncActorPrevPos(Actor71B08 *);
void resetCameraRig(s32);
f32 findGroundHeight(Actor71B08 *);
void actorSetAnim(Actor71B08 *, s32, s32);
Actor71B08 *spawnEffectObj(s32, s32, s32, s32);
void advanceAnimThenPlayerControl(Actor71B08 *);
void updateFadeTextAlpha(Actor71B08 *);
extern Actor71B08 *gCameraRig;
extern Actor71B08 *gPlayerActor;

/* Checks whether the player's car crosses this wall segment; if so, bounces the player off it and spawns a hit effect. */ void func_80071B08(Actor71B08 *wall) {
    f32 hit[3];
    f32 dir[3];
    f32 rel[3];
    f32 dxToPlayer;
    f32 dyToPlayer;
    f32 dzToPlayer;
    f32 maxDist;
    f32 sideBefore;
    f32 sideAfter;
    f32 wallMin;
    f32 wallMax;
    f32 t;
    f32 crossT;
    Actor71B08 *a;

    dxToPlayer = gPlayerActor->x - wall->x;
    dyToPlayer = gPlayerActor->y - wall->y;
    dzToPlayer = gPlayerActor->z - wall->z;
    maxDist = 2000.0f;
    if (maxDist < absF32(dxToPlayer)) {
        return;
    }
    if (maxDist < absF32(dyToPlayer)) {
        return;
    }
    if (maxDist < absF32(dzToPlayer)) {
        return;
    }
    dir[0] = fixedSin(wall->unk10);
    dir[1] = 0.0f;
    dir[2] = fixedCos(wall->unk10);
    normalizeVec3(dir, dir);
    sideBefore = vec3Dot(dir, vec3Sub(rel, gPlayerActor->unk40, &wall->x));
    sideAfter = vec3Dot(dir, vec3Sub(rel, &gPlayerActor->x, &wall->x));
    wallMin = wall->x + (-(fixedCos(wall->unk10) * 200) >> 15);
    wallMax = wall->x + ((fixedCos(wall->unk10) * 25) >> 12);
    if (wallMax < wallMin) {
        t = wallMin;
        wallMin = wallMax;
        wallMax = t;
    }
    if (0.0f <= sideBefore && sideAfter < 0.0f) {
        crossT = sideBefore / (sideBefore - sideAfter);
        vec3Sub(rel, &gPlayerActor->x, gPlayerActor->unk40);
        vec3Scale(rel, rel, crossT);
        vec3Add(hit, rel, gPlayerActor->unk40);
        if (wallMin <= hit[0] && hit[0] <= wallMax && wall->y - 50.0f <= hit[1] && hit[1] < hit[1] + 400.0f) {
            gCameraRig->unk10 = wall->unk10;
            resetCameraRig(2);
            gPlayerActor->x = wall->x + ((fixedSin(wall->unk10 - 0x8000) * 75) >> 14);
            gPlayerActor->z = wall->z + ((fixedCos(wall->unk10 - 0x8000) * 75) >> 14);
            gPlayerActor->unk9C = advanceAnimThenPlayerControl;
            gPlayerActor->unk64 = 100;
            syncActorPrevPos(gPlayerActor);
            gPlayerActor->y = findGroundHeight(gPlayerActor);
            actorSetAnim(gPlayerActor, 1, 0x100);
            a = spawnEffectObj(1, 0, 0, 0);
            a->unk9C = updateFadeTextAlpha;
            a->unk9C(a);
        }
    }
    if (sideBefore <= 0.0f && 0.0f < sideAfter) {
        crossT = sideBefore / (sideBefore - sideAfter);
        vec3Sub(rel, &gPlayerActor->x, gPlayerActor->unk40);
        vec3Scale(rel, rel, crossT);
        vec3Add(hit, rel, gPlayerActor->unk40);
        if (wallMin <= hit[0] && hit[0] <= wallMax && wall->y - 50.0f <= hit[1] && hit[1] < hit[1] + 400.0f) {
            gCameraRig->unk10 = wall->unk10 + 0x8000;
            resetCameraRig(0);
            gPlayerActor->x = wall->x + ((fixedSin(wall->unk10) * 75) >> 14);
            gPlayerActor->z = wall->z + ((fixedCos(wall->unk10) * 75) >> 14);
            gPlayerActor->unk9C = advanceAnimThenPlayerControl;
            gPlayerActor->unk64 = 100;
            gPlayerActor->y = findGroundHeight(gPlayerActor);
            actorSetAnim(gPlayerActor, 1, 0x100);
            syncActorPrevPos(gPlayerActor);
            a = spawnEffectObj(1, 0, 0, 0);
            a->unk9C = updateFadeTextAlpha;
            a->unk9C(a);
        }
    }
}

