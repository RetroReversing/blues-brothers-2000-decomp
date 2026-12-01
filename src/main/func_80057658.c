#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s32 ang;
    /* 0x14 */ u8 pad14[0x2C];
    /* 0x40 */ f32 x0;
    /* 0x44 */ f32 y0;
    /* 0x48 */ f32 z0;
    /* 0x4C */ u8 pad4C[0x28];
    /* 0x74 */ s32 f74;
    /* 0x78 */ s32 f78;
    /* 0x7C */ u8 pad7C[0x14];
    /* 0x90 */ s32 f90;
    /* 0x94 */ u8 pad94[0x5C];
    /* 0xF0 */ s32 fF0;
};
s16 fixedCos(u16);
s16 fixedSin(u16);
s32 randomAngleStep(void);
s32 approachAngle(s32, s32, s32);
void actorSetVelocityFromYaw(Obj *, s32);
void actorApplyVelocity(Obj *);
Obj *spawnSpriteParticle(Obj *);
void actorSetAnimIfChanged(Obj *, s32, s32);
f32 sqrtf(f32);
extern s32 gCamSpeedScale;

/* Wanders an enemy around its home point, pulling it back when it passes its leash radius and puffing dust every third step. */ s32 func_80057658(Obj *enemy) {
    f32 leashRadius;
    f32 dx;
    f32 dz;
    f32 distFromHome;
    u16 dustYaw;
    Obj *dust;

    leashRadius = enemy->f74;
    leashRadius *= 50.0f;
    enemy->ang = approachAngle(enemy->f90, enemy->ang, (gCamSpeedScale + 1) << 9);
    actorSetAnimIfChanged(enemy, 0xC5, 0x100);
    actorSetVelocityFromYaw(enemy, 700);
    actorApplyVelocity(enemy);
    dx = enemy->x - enemy->x0;
    dz = enemy->z - enemy->z0;
    distFromHome = sqrtf(dx * dx + dz * dz);
    if (leashRadius < distFromHome) {
        enemy->x = enemy->x0 + dx * leashRadius / distFromHome;
        enemy->z = enemy->z0 + dz * leashRadius / distFromHome;
        return 1;
    }
    if (enemy->f78 == 0) {
        dustYaw = randomAngleStep();
        dust = spawnSpriteParticle(enemy);
        dust->y += 350.0f;
        dust->x += (fixedSin(dustYaw) * 25) >> 13;
        dust->z += (fixedCos(dustYaw) * 25) >> 13;
        actorSetVelocityFromYaw(dust, 400);
        enemy->fF0 = 0x40;
    }
    enemy->f78++;
    if (enemy->f78 >= 3) {
        enemy->f78 = 0;
    }
    return 0;
}

