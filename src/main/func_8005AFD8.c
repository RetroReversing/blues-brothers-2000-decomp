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

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnimIfChanged(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(void *, M2C_UNK *);           /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA5A;
extern M2C_UNK func_8005AE84;
extern M2C_UNK updateDistantActorStep;

/* Runs the one-time setup for this actor's assets, then spawns the distant actor model, starts its animation, sets its update callback and copies pose from source. */ s32 func_8005AFD8(s32 source) {
    void *actor;

    runOnceCallback((char *)&func_8005AE84 + 0xC, &D_8014AA5A);
    actor = spawnModelActor(0x32, 0, 0, 0);
    actorSetAnimIfChanged(actor, 0xC6, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateDistantActorStep;
    M2C_FIELD(actor, s32 *, 0) = 0x1013;
    refreshActorState(actor, source);
    return (s32) actor;
}

