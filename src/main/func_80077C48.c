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

s32 heapAlloc(M2C_UNK);                         /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK setSparkKeyframeRgb(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 createCrashSparks();                                /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8014AA74;
extern M2C_UNK freeActorAndBlock;
extern M2C_UNK updateActorStateTree;
extern M2C_UNK loadCrashAssets;
extern M2C_UNK renderCrashActor;

/* Spawns the crash actor (model 0x72) with its animation and crash sparks, sets its scratch buffer and callbacks, and returns it. */ s32 func_80077C48(void) {
    s32 sparks;
    void *actor;

    runOnceCallback(&loadCrashAssets, (char *)&D_8014AA74 + 1);
    actor = spawnModelActor(0x72, 0, 0, 0);
    M2C_FIELD(actor, s32 *, 0x74) = 0x19C;
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorStateTree;
    M2C_FIELD(actor, s32 *, 0) = 0x1023;
    actorSetAnim(actor, 0x1A0, 0x100);
    sparks = createCrashSparks();
    M2C_FIELD(actor, s32 *, 0xE8) = sparks;
    setSparkKeyframeRgb(sparks, 0, 0, -0x78, 0);
    setSparkKeyframeRgb(sparks, 0, 0, -0x78, 0);
    M2C_FIELD(actor, s32 *, 0x8C) = heapAlloc(0x80);
    M2C_FIELD(actor, M2C_UNK **, 0x98) = &renderCrashActor;
    M2C_FIELD(actor, M2C_UNK **, 0xA0) = &freeActorAndBlock;
    return (s32) actor;
}

