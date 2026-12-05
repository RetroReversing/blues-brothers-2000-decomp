#include "common_local_source_158913792183.h"

typedef struct Obj57 {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[0x24];
    s32 x34;
    s32 x38;
    s32 x3C;
    u8 pad40[0x1C];
    s32 x5C;
    u8 pad60[0x3C];
    void *x9C;
} Obj57;
s16 fixedCos();
s16 fixedSin();
Obj57 *spawnSpriteParticle();
s32 randomRange();
s32 randomAngleStep();
s32 actorSetVelocityFromYaw();
extern s32 gCamSpeedScale;
void updateActorInitState(void);

/* Per-frame spark effect update: randomly emits a sprite particle, decays the color channels, and switches state when its timer ends. */ void updateSparkEffect(Obj57 *obj) {
    s32 angle;
    s32 yaw;
    Obj57 *particle;
    s32 i;

    if (randomRange(0, 0x64) >= 0x47) {
        angle = randomAngleStep();
        particle = spawnSpriteParticle(obj);
        yaw = angle & 0xFFFF;
        particle->x8 += *(f32 *)0x80008410;
        particle->x4 += (f32) ((s32) (fixedSin(yaw) * 0x19) >> 0xD);
        particle->xC += (f32) ((s32) (fixedCos(yaw) * 0x19) >> 0xD);
        actorSetVelocityFromYaw(particle, 0x12C);
    }
    obj->x5C -= gCamSpeedScale * 5;
    for (i = 0; i < gCamSpeedScale; i++) {
        obj->x34 = obj->x34 * 0x101;
        obj->x3C = obj->x3C * 0x101;
        obj->x38 = obj->x38 * 0xFE;
        obj->x34 = obj->x34 >> 8;
        obj->x38 = obj->x38 >> 8;
        obj->x3C = obj->x3C >> 8;
    }
    if (obj->x5C <= 0) {
        obj->x9C = updateActorInitState;
    }
}
