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

void *spawnModelActor();
s32 actorSetAnim();
s32 runOnceCallback();
s32 refreshActorState();
extern char gPlatformMaxOffsets[];
extern char gPlatformMinOffsets[];
extern char D_8014AA68[];
extern s32 loadTriggeredPlatformAssets;
extern s32 updateTriggeredPlatform;

/* Spawns a triggered platform actor with its trigger callback, and sets this platform's slot in the max and min offset tables to +/-0x6E. */ void *func_80078308(s32 spawnParam) {
    void *platform;
    u8 *maxOffsets;
    u8 *minOffsets;
    s32 *t;
    s32 *t2;

    runOnceCallback(&loadTriggeredPlatformAssets, (char *)D_8014AA68 + 2);
    platform = spawnModelActor(0x58, 0, 0, 0);
    actorSetAnim(platform, 0x11A, 0xC0);
    refreshActorState(platform, spawnParam);
    M2C_FIELD(platform, s32 **, 0x9C) = &updateTriggeredPlatform;
    maxOffsets = gPlatformMaxOffsets;
    t = (s32 *)(maxOffsets + M2C_FIELD(platform, s32 *, 0xB8) * 0xC);
    t[2] = 0x6E;
    t[1] = 0x6E;
    t[0] = 0x6E;
    minOffsets = gPlatformMinOffsets;
    t2 = (s32 *)(minOffsets + M2C_FIELD(platform, s32 *, 0xB8) * 0xC);
    t2[2] = -0x6E;
    t2[1] = -0x6E;
    t2[0] = -0x6E;
    return platform;
}

