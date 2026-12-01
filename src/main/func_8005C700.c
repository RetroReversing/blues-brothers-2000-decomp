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
s32 syncActorPrevPos(void *);                      /* extern */
void *spawnModelActor(s32, s32, s32, s32); /* extern */
s32 actorSetAnim(void *, s32, s32);        /* extern */
s32 runOnceCallback(s32 *, s32 *);        /* extern */
s32 refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextEnabled;
extern s32 D_8014AA3E;
extern s32 updateCopChase;
extern s32 loadCopSounds;
extern s32 updateWaveTextMotion;

/* Spawns a cop actor that chases the player, sets its animation and state, and switches it to the wave-text motion when that effect is enabled. */ void *func_8005C700(s32 spawnArg) {
    s32 *chaseHandler;
    void *actor;

    runOnceCallback(&loadCopSounds, &D_8014AA3E);
    actor = spawnModelActor(0xD, 0, 0, 0);
    chaseHandler = &updateCopChase;
    (*(s32 **)((s8 *)actor + 0x9C)) = (s32 *) (chaseHandler + 0xE5);
    (*(s32 *)((s8 *)actor + 0)) = 0x1014;
    actorSetAnim(actor, 0x32, 0x100);
    refreshActorState(actor, spawnArg);
    syncActorPrevPos(actor);
    if (gWaveTextEnabled != 0) {
        (*(s32 **)((s8 *)actor + 0x9C)) = &updateWaveTextMotion;
        actorSetAnim(actor, 0x32, randomRange(0xC0, 0x100));
        (*(s32 *)((s8 *)actor + 0xBC)) = 3;
    }
    return actor;
}

