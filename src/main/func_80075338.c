#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;
typedef struct Obj {
    s32 unk0;
    u8 pad4[0x58 - 4];
    s32 unk58;
    u8 pad5C[0x9C - 0x5C];
    void *unk9C;
    u8 padA0[0xB8 - 0xA0];
    s32 unkB8;
} Obj;

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 findActorByKey(s32, s32);
Obj *spawnModelActor(s32, s32, s32, s32);
void actorSetAnim(Obj *, s32, s32);
void runOnceCallback(void *, void *);
Obj *spawnEffectNear(s32);
void refreshActorState(Obj *, s32);
extern s32 gWaveTextDrawFlags;
extern Vec3i gPlatformMaxOffsets[];
extern Vec3i gPlatformMinOffsets[];
extern u8 D_8014AA6E[];
void updatePlatformChaser(void);
void loadPlatformActorAssets(void);

/* Spawns the platform actor (tag 0x100C) with a draw setup and ±200 movement limits for its slot, or reuses the existing one. */ Obj *func_80075338(s32 index) {
    Obj *platform;

    if (findActorByKey(0x100C, 0) != 0) {
        return spawnEffectNear(index);
    }
    {
        runOnceCallback(loadPlatformActorAssets, D_8014AA6E);
        platform = spawnModelActor(0x5A, 0, 0, 0);
        actorSetAnim(platform, 0x119, 0x100);
        platform->unk0 = 0x100C;
        platform->unk58 = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
        refreshActorState(platform, index);
        platform->unk9C = updatePlatformChaser;
        gPlatformMinOffsets[platform->unkB8].x = -200;
        gPlatformMinOffsets[platform->unkB8].y = -200;
        gPlatformMinOffsets[platform->unkB8].z = -200;
        gPlatformMaxOffsets[platform->unkB8].x = 200;
        gPlatformMaxOffsets[platform->unkB8].y = 200;
        gPlatformMaxOffsets[platform->unkB8].z = 200;
        return platform;
    }
}

