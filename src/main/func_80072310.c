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

M2C_UNK syncActorPrevPos(void *);                      /* extern */
s32 stepSplinePath(void *, s32);                     /* extern */
extern void *gGameState;
extern void *gPlayerActor;
extern M2C_UNK updatePlayerControl;

/* Advances the spline camera follower; at the end of its path it returns the player to updatePlayerControl. */ void func_80072310(void *follower) {
    s32 reachedEnd;

    if (M2C_FIELD(follower, s32 *, 0x7C) == 0) {
        M2C_FIELD(follower, s32 *, 0x7C) = 1;
        M2C_FIELD(follower, s32 *, 0x80) = 1;
        M2C_FIELD(gGameState, s32 *, 0x70) = (s32) M2C_FIELD(follower, s32 *, 0x70);
    }
    stepSplinePath(follower, M2C_FIELD(follower, s32 *, 0x70));
    stepSplinePath(follower, M2C_FIELD(follower, s32 *, 0x70));
    stepSplinePath(follower, M2C_FIELD(follower, s32 *, 0x70));
    stepSplinePath(follower, M2C_FIELD(follower, s32 *, 0x70));
    reachedEnd = stepSplinePath(follower, M2C_FIELD(follower, s32 *, 0x70));
    if (reachedEnd != 0) {
        M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &updatePlayerControl;
    }
    M2C_FIELD(gPlayerActor, f32 *, 4) = (f32) M2C_FIELD(follower, f32 *, 4);
    M2C_FIELD(gPlayerActor, f32 *, 8) = (f32) M2C_FIELD(follower, f32 *, 8);
    M2C_FIELD(gPlayerActor, f32 *, 0xC) = (f32) M2C_FIELD(follower, f32 *, 0xC);
    syncActorPrevPos(gPlayerActor);
    if (reachedEnd != 0) {
        M2C_FIELD(follower, M2C_UNK (**)(void *), 0xA0)(follower);
    }
}

