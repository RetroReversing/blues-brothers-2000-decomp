#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    s32 f10;
    u8 pad14[0x2C];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x28];
    s32 f74;
    u8 pad78[0x18];
    s32 f90;
} Obj;
s32 approachAngle(s32, s32, s32);
void actorSetVelocityFromYaw(Obj *, s32);
s32 tickActorTimerExpired(Obj *);
void actorApplyVelocity(Obj *);
f32 absF32(f32);
void actorSetAnimIfChanged(Obj *, s32, s32);
void spawnActorEffect(Obj *, s32);
float sqrtf(float);
extern s32 gCamSpeedScale;
extern Obj *gPlayerActor;

/* Per-frame enemy chase: turns toward its target, moves, and leashes the enemy to its home point; returns 1 while leashed or timed out and 2 when it settles near home. */ s32 func_800574D8(Obj *enemy) {
    f32 leashRange;
    f32 dxHome;
    f32 dzHome;
    f32 distHome;
    f32 heightDiff;

    leashRange = enemy->f74;
    leashRange *= 50.0f;
    enemy->f10 = approachAngle(enemy->f90, enemy->f10, gCamSpeedScale << 9);
    actorSetAnimIfChanged(enemy, 0xC1, 0x100);
    actorSetVelocityFromYaw(enemy, 100);
    actorApplyVelocity(enemy);
    dxHome = enemy->x - enemy->f40;
    dzHome = enemy->z - enemy->f48;
    heightDiff = absF32(gPlayerActor->y - enemy->y);
    distHome = sqrtf(dxHome * dxHome + dzHome * dzHome);
    if (leashRange < distHome) {
        enemy->x = enemy->f40 + dxHome * leashRange / distHome;
        enemy->z = enemy->f48 + dzHome * leashRange / distHome;
        return 1;
    }
    if (tickActorTimerExpired(enemy) != 0) {
        return 1;
    }
    if (distHome < leashRange && heightDiff < 400.0f) {
        spawnActorEffect(enemy, 0);
        return 2;
    }
    return 0;
}

