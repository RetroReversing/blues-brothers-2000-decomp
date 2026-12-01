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

M2C_UNK gameFlagOp(M2C_UNK, M2C_UNK);            /* extern */
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(void *, M2C_UNK *);           /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern s32 D_800BD0FC;
extern M2C_UNK gSplineInitFlag;
extern M2C_UNK func_8006B6A4;
extern M2C_UNK updateSplineActorState;

/* Spawns a spline actor copied from source; while the stage counter is below 5 it follows the spline, otherwise it copies source's motion. */ void *func_8006B760(s32 source) {
    void *actor;

    runOnceCallback((char *)&func_8006B6A4 + 0xC, &gSplineInitFlag);
    actor = spawnModelActor(0x2C, 0, 0, 0);
    actorSetAnimIfChanged(actor, 0xEB, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x100E;
    refreshActorState(actor, source);
    if (D_800BD0FC < 5) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSplineActorState;
        gameFlagOp(0x300, 0x1A);
    } else {
        applySourceMotion(actor, source);
    }
    M2C_FIELD(actor, s32 *, 0x74) = 0xEB;
    return actor;
}

