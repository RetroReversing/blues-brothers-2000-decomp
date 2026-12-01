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
    u8 pad78[0xD8 - 0x78];
    void *unkD8;
} Obj;

s32 randomRange(s32, s32);
s32 atan2Angle(f32, f32);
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
void enemyIdle(void);
void enemyLeashWander(void);

/* Walks the enemy back toward its anchor point while it turns away; returns to idle when its timer ends, or switches to leash-wander if the player gets close again. */ s32 func_80057858(Obj *enemy) {
    f32 range;
    f32 distToPlayer;
    f32 dx, dz;
    f32 heightToPlayer;
    s32 headingToAnchor;

    range = enemy->unk74;
    range += range;
    dx = enemy->x - enemy->unk40;
    dz = enemy->z - enemy->unk48;
    headingToAnchor = atan2Angle(-dx, -dz);
    actorSetAnimIfChanged(enemy, 0xC1, 0x100);
    enemy->unk10 = approachAngle(headingToAnchor, enemy->unk10, gCamSpeedScale << 8);
    actorSetVelocityFromYaw(enemy, 100);
    actorApplyVelocity(enemy);
    if (tickActorTimerExpired(enemy) != 0) {
        enemy->unkD8 = enemyIdle;
        enemy->unk64 = randomRange(180, 400);
        spawnActorEffect(enemy, 2);
        return 0;
    }
    dx = gPlayerActor->x - enemy->unk40;
    dz = gPlayerActor->z - enemy->unk48;
    distToPlayer = sqrtf(dx * dx + dz * dz);
    heightToPlayer = absF32(gPlayerActor->y - enemy->y);
    if (distToPlayer < range && heightToPlayer < 400.0f) {
        spawnActorEffect(enemy, 0);
        enemy->unkD8 = enemyLeashWander;
    }
    return 0;
}

