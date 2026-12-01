#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 syncActorPrevPos(void *);
void *spawnModelActor(s32, s32, s32, s32);
s32 actorSetAnim(void *, s32, s32);
s32 runOnceCallback(void *, s32 *);
s32 initSpline(s32, s32);
s32 refreshActorState(void *, s32);
extern u8 D_8014AA3C[];
extern s32 func_80058E1C;
extern s32 stepSplineActor;

/* Spawns model actor 0x11 with animation 0x40 and size 0x180, copies state from sourceActor, attaches its spline if it has one, and returns the new actor. */ void *func_80058E90(s32 sourceActor) {
    void *actor;

    runOnceCallback((char *) &func_80058E1C + 4, (s32 *) D_8014AA3C);
    actor = spawnModelActor(0x11, 0, 0, 0);
    actorSetAnim(actor, 0x40, 0x180);
    refreshActorState(actor, sourceActor);
    M2C_FIELD(actor, s32 *, 0x34) = 0x180;
    M2C_FIELD(actor, s32 *, 0x38) = 0x180;
    M2C_FIELD(actor, s32 *, 0x3C) = 0x180;
    M2C_FIELD(actor, s32 *, 0x5C) = 0x80;
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
    M2C_FIELD(actor, s32 *, 0) = 0x100F;
    if (M2C_FIELD(actor, s32 *, 0x70) != 0) {
        initSpline(M2C_FIELD(actor, s32 *, 0x70), 1);
        M2C_FIELD(actor, s32 **, 0x9C) = &stepSplineActor;
    }
    syncActorPrevPos(actor);
    return actor;
}

