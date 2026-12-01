#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 packDrawFlags();
void *spawnEffectObj();
void *getImageAsset();
s32 getImageEffectParam();
s32 syncActorPrevPos();
s32 createSkaPlayer();
s32 debugPrintf();
extern char D_800078C4[];
extern s32 gWaveTextDrawFlags;
extern char gImageEffectAssets[];
extern s32 gCrashSparkEffect;
extern s32 renderActorModel;
extern s32 freeActorResources;

/* Spawns a model actor for modelId at x/y/z: sets up its draw flags, render and update callbacks, and animation player. */ void *func_80042F00(s32 modelId, s32 x, s32 y, s32 z) {
    s32 *idSlot;
    void *actor;
    void *imageAsset;
    void *skaAsset;
    s32 idOffset;
    char *__base_D_800FB038;

    __base_D_800FB038 = gImageEffectAssets;

    idOffset = modelId * 4;
    { idSlot = idOffset + __base_D_800FB038; }
    skaAsset = getImageAsset(*idSlot);
    imageAsset = getImageAsset(*idSlot);
    actor = spawnEffectObj(1, x, y, z);
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, gWaveTextDrawFlags, 0, 1, 0);
    M2C_FIELD(actor, s32 *, 0xD0) = -1;
    M2C_FIELD(actor, s32 **, 0xA0) = &freeActorResources;
    M2C_FIELD(actor, s32 *, 0xB8) = modelId;
    M2C_FIELD(actor, s32 **, 0x98) = &renderActorModel;
    M2C_FIELD(actor, s32 *, 0xE4) = getImageEffectParam(modelId);
    if (skaAsset == NULL) {
        debugPrintf(D_800078C4, M2C_FIELD(actor, const s32 *, 0xB8));
    }
    M2C_FIELD(actor, s32 *, 0xE0) = createSkaPlayer(skaAsset);
    if (M2C_FIELD(imageAsset, const u16 *, 2) & 2) {
        M2C_FIELD(actor, s32 *, 0xE8) = (s32) gCrashSparkEffect;
    }
    syncActorPrevPos(actor);
    return actor;
}

