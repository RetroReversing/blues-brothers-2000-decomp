#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x58];
    s32 f58;
    u8 pad5C[0x38];
    s32 f94;
    void *f98;
    u8 pad9C[0x1C];
    s32 fB8;
    u8 padBC[0x14];
    s32 fD0;
    u8 padD4[0x10];
    s32 fE4;
} Obj;
typedef struct Def {
    u16 f0;
    u16 flags;
} Def;
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
Obj *spawnEffectObj(s32, s32, s32, s32);
Def *getImageAsset(s32);
s32 getImageEffectParam(s32);
extern s32 gWaveTextDrawFlags;
extern s32 gImageEffectAssets[];
void drawActorModel(void);

/* Spawns an effect object that draws the image asset for effectId, with its per-effect parameter and draw flags, and returns it. */ Obj *func_8002E374(s32 effectId) {
    Def *imageDef;
    Obj *effect;

    imageDef = getImageAsset(gImageEffectAssets[effectId]);
    effect = spawnEffectObj(1, 0, 0, 0);
    effect->fD0 = -1;
    effect->fE4 = getImageEffectParam(effectId);
    effect->fB8 = effectId;
    if (imageDef->flags & 2) {
        effect->f58 = packDrawFlags(1, 1, 0, 3, gWaveTextDrawFlags, 0, 1, 0);
    } else {
        effect->f58 = packDrawFlags(0, 1, 0, 3, gWaveTextDrawFlags, 0, 1, 0);
    }
    effect->f94 = 30000;
    effect->f98 = drawActorModel;
    return effect;
}

