#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomRange(s32, s32);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
f32 approachF32(f32, f32, f32);
void actorSetVelocityFromYaw(void *, s32);
s32 tickActorTimerExpired(void *);
f32 getCameraTargetDist(void *, f32, s32);
void actorApplyVelocity(void *);
void playerTakeHit(void *);
void animStepKeys(void *);
void actorSetAnim(void *, s32, s32);
void *spawnSparkParticle(void *);
extern f32 D_80008E58;
extern f32 D_80008E5C;
extern f32 D_80008E60;
extern void *gGameState[];
extern void *gPlayerActor[];
extern s32 D_8014AB38[];

typedef struct Obj {
    char pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    s32 x10;
    char pad14[0x5C - 0x14];
    s32 x5C;
    s32 x60;
    s32 x64;
    char pad68[0x8C - 0x68];
    s32 x8C;
    char pad90[0xA0 - 0x90];
    void (*fnA0)(struct Obj *);
} Obj;

/* Per-frame chase step: closes on the camera target, emits dust puffs, and when in catch range triggers the attack animation and command sequence. */ void func_80069C7C(Obj *chaser) {
    f32 catchRange;
    f32 camDist;
    Obj *puff;

    if (M2C_FIELD(gGameState[0], s32 *, 0x84) != 0 && M2C_FIELD(gGameState[0], s32 *, 0x88) != 0) {
        chaser->fnA0(chaser);
        return;
    }
    animStepKeys(chaser);
    chaser->x10 = chaser->x8C;
    actorSetVelocityFromYaw(chaser, chaser->x64 * 12);
    actorApplyVelocity(chaser);
    chaser->x8 = approachF32(M2C_FIELD(gPlayerActor[0], f32 *, 8) + D_80008E58, chaser->x8, 20.0f);
    catchRange = D_80008E5C;
    camDist = getCameraTargetDist(chaser, catchRange, 0);
    chaser->x10 = 0x4000;
    puff = spawnSparkParticle(chaser);
    puff->x60 = D_8014AB38[0];
    puff->x5C = randomRange(0xC0, 0xFF);
    puff = spawnSparkParticle(chaser);
    puff->x60 = D_8014AB38[0];
    puff->x5C = randomRange(0xC0, 0xFF);
    puff->x4 += randomRange(-10, 10);
    puff->x8 += randomRange(-10, 10);
    puff->xC += randomRange(-10, 10);
    if (camDist < catchRange && M2C_FIELD(gPlayerActor[0], f32 *, 8) <= chaser->x8 + D_80008E60) {
        playerTakeHit(gPlayerActor[0]);
        actorSetAnim(gPlayerActor[0], 0x1F, 0x100);
        M2C_FIELD(gGameState[0], s32 *, 0x6C) = 1;
        chaser->fnA0(chaser);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x4E);
        queueSoundReset();
    }
    if (tickActorTimerExpired(chaser) != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x4E);
        chaser->fnA0(chaser);
    }
}

