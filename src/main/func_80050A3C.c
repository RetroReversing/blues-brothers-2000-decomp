#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
void *spawnProximityAmbush(s32);                           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern f32 ambushHeightOffset;
extern M2C_UNK D_8014AA41;
extern M2C_UNK loadAmbushPairAssets;

/* Spawns a proximity ambush actor for ambushId, raises it by ambushHeightOffset, and spawns a model actor it holds in its 0xA8 slot, playing the matching animations. */ void *func_80050A3C(s32 ambushId) {
    void *modelActor;
    void *ambushActor;

    runOnceCallback(&loadAmbushPairAssets, &D_8014AA41);
    modelActor = spawnModelActor(0x78, 0, 0, 0);
    actorSetAnim(modelActor, 0x85, 0x100);
    refreshActorState(modelActor, ambushId);
    M2C_FIELD(modelActor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, 1, 0, 1, 0);
    ambushActor = spawnProximityAmbush(ambushId);
    M2C_FIELD(ambushActor, void **, 0xA8) = modelActor;
    M2C_FIELD(ambushActor, f32 *, 8) = (f32) (M2C_FIELD(ambushActor, f32 *, 8) + ambushHeightOffset);
    actorSetAnim(ambushActor, 0x82, 0x100);
    return modelActor;
}

