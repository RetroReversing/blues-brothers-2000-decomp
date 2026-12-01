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

s32 randomRange(s32, s32);                /* extern */
s32 animSampleKeys(s32, f32);                    /* extern */
void *spawnModelActor(s32, s32, s32, s32); /* extern */
s32 actorSetAnim(void *, s32, s32);        /* extern */
s32 runOnceCallback(s32 *, void *);           /* extern */
s32 refreshActorState(void *, s32);                 /* extern */
extern s32 gStageSpawnInitFlag;
extern s32 loadHoverAttackerAssets;
extern s32 updateHoverAttacker;

/* Spawns a hover attacker actor at model 0x1C with a random animation start, loads its assets once, and sets its update callback. */ s32 func_80077F48(s32 initParam) {
    s32 animKeys;
    void *actor;

    runOnceCallback(&loadHoverAttackerAssets, (char *)&gStageSpawnInitFlag + 2);
    actor = spawnModelActor(0x1C, 0, 0, 0);
    actorSetAnim(actor, 0xA1, randomRange(0xE0, 0x120));
    animKeys = (*(s32 *)((s8 *)actor + 0xE0));
    animSampleKeys(animKeys, (f32) randomRange(0, 0xA));
    (*(s32 *)((s8 *)actor + 0)) = 0x101B;
    refreshActorState(actor, initParam);
    (*(s32 **)((s8 *)actor + 0x9C)) = &updateHoverAttacker;

return (s32) actor;
}

