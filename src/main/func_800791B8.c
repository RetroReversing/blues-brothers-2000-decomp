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

s32 cameraGetMode();                                /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA4F;
extern M2C_UNK loadPursuitAssets;
extern M2C_UNK updatePursuitWander;

/* Spawns a pursuit actor from a source actor: copies its pose, plays its idle anim and sets its chase or spline behaviour. */
void *func_800791B8(s32 source) {
    void *actor;

    runOnceCallback(&loadPursuitAssets, &D_8014AA4F);
    actor = spawnModelActor(0x36, 0, 0, 0);
    actorSetAnim(actor, 0x103, 0x100);
    refreshActorState(actor, source);
    if (cameraGetMode() == 0x37) {
        applySourceMotion(actor, source);
        M2C_FIELD(actor, s32 *, 0x74) = 0x103;
    } else {
        M2C_FIELD(actor, s32 *, 0x8C) = 0;
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updatePursuitWander;
        M2C_FIELD(actor, s32 *, 0x64) = randomRange(0, 0x320);
    }
    M2C_FIELD(actor, s32 *, 0) = 0x1017;
    M2C_FIELD(actor, s32 *, 0x34) -= 0x60;
    M2C_FIELD(actor, s32 *, 0x38) = M2C_FIELD(actor, s32 *, 0x34);
    M2C_FIELD(actor, s32 *, 0x3C) = M2C_FIELD(actor, s32 *, 0x34);
    return actor;
}
