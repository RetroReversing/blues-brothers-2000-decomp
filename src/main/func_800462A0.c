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

extern M2C_UNK updateModelBoneActors;

/* Startup state machine for an actor: the first call installs updateModelBoneActors as the update callback, the next call sets field 0x68 to -1 and advances the state, and later calls run the callback at 0xA0. */ void func_800462A0(void *actor) {
    s32 state;

    state = M2C_FIELD(actor, s32 *, 0xBC);
    if (state <= 0xE75975) {
        M2C_FIELD(actor, s32 *, 0xBC) = 0xE75976;
        M2C_FIELD(actor, M2C_UNK **, 0x98) = &updateModelBoneActors;
        return;
    }
    if (state == 0xE75976) {
        M2C_FIELD(actor, s32 *, 0x68) = -1;
        M2C_FIELD(actor, s32 *, 0xBC) = (s32) (M2C_FIELD(actor, s32 *, 0xBC) + 1);
        return;
    }
    M2C_FIELD(actor, M2C_UNK (**)(), 0xA0)();
}

