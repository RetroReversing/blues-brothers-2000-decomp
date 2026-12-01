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

M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK applyAcceleration();                            /* extern */
extern f32 gActorGravity;

/* Resets the actor's horizontal acceleration, sets vertical acceleration to gravity, then integrates acceleration and velocity. */ void func_8002DA40(void *actor) {
    __repair_rows: {
    M2C_FIELD(actor, s32 *, 0xAC) = 0;
    M2C_FIELD(actor, s32 *, 0xB4) = 0;
    M2C_FIELD(actor, f32 *, 0xB0) = (f32) gActorGravity;
    }
if (0) goto __repair_rows;
    applyAcceleration(actor);
    applyVelocity(actor);
}

