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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *gPlayerActor;
extern M2C_UNK updateWalkingActor;

/* If no actor with state 0x800 is active, switches the player actor to the scripted walk (updateWalkingActor) and returns 1; otherwise returns 0. */ s32 func_800181AC(void) {

    if (findActorByKey(0x800, 0) == 0) {
        M2C_FIELD(gPlayerActor, s32 *, 0x10) = 0x4000;
        M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &updateWalkingActor;
        M2C_FIELD(gPlayerActor, s32 *, 0x64) = 0xC8;
        actorSetAnim(gPlayerActor, 2, 0x100);
        return 1;
    }
    return 0;
}

