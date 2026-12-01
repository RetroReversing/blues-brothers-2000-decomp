#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjU {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s16 f10;
    u16 yaw;
    u8 pad14[0x18 - 0x14];
    s32 f18;
    u8 pad1C[0x58 - 0x1C];
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    u8 pad6C[0x70 - 0x6C];
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 pad80[0x98 - 0x80];
    void *f98;
    void *f9C;
} ObjU;

ObjU *spawnEffectObj(s32, s32, s32, s32);
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
void queueSoundCommand(s32, s32);
s32 randomRange(s32, s32);
s32 randomAngleStep(void);
s16 func_80095F60(u16);
s16 func_800944B0(u16);
void drawImageSprite(void);
void updateTargetSpriteEffect(void);
extern s32 D_800BCFB4;
extern ObjU *gPlayerActor;

/* Spawns a sprite effect object at the given position, offset up from the camera target, with a random lifetime. */
ObjU *func_80012474(s32 x, s32 y, s32 z) {
    ObjU *effect;

    effect = spawnEffectObj(0x101, x, y, z);
    effect->f98 = drawImageSprite;
    effect->f9C = updateTargetSpriteEffect;
    effect->f70 = 90;
    effect->f78 = 0xFFFFFF;
    effect->f64 = 50;
    effect->f74 = 0;
    effect->f7C = 1;
    effect->f60 = D_800BCFB4;
    effect->f58 = packDrawFlags(0, 1, 1, 3, 0, 0, 1, 0);
    effect->f68 = 13;
    effect->f5C = 0xFF;
    queueSoundCommand(3, 0);
    queueSoundCommand(2, 5);
    queueSoundCommand(4, 0);
    effect->f64 = 50;
    effect->f70 = randomRange(40, 80);
    effect->f18 = randomAngleStep();
    effect->x = gPlayerActor->x + (f32)((func_80095F60(gPlayerActor->yaw) * 45) >> 13);
    effect->y = gPlayerActor->y + 160.0f;
    effect->z = gPlayerActor->z + (f32)((func_800944B0(gPlayerActor->yaw) * 45) >> 13);
    return effect;
}

