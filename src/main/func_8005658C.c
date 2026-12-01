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

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 gWaveTextDrawFlags;
extern M2C_UNK gNpcDialogInitFlag;
extern M2C_UNK updateNpcDialogStage;
extern M2C_UNK loadNpcDialogAssets;

/* Spawns an NPC dialog actor, copying pose from source, and sets its draw flags and update callback. */ void *func_8005658C(s32 source) {
    void *actor;

    runOnceCallback(&loadNpcDialogAssets, &gNpcDialogInitFlag);
    actor = spawnModelActor(0x31, 0, 0, 0);
    actorSetAnimIfChanged(actor, 0xBD, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x1009;
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    refreshActorState(actor, source);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateNpcDialogStage;
    M2C_FIELD(actor, s32 *, 0x7C) = 0;
    return actor;
}

