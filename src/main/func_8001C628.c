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

s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK stepFallingActorTimer;

/* When game flags 5 through 8 are all set, switches the actor to its active update with a 0x200 timer and draw flags. */ void func_8001C628(void *actor) {
    if ((gameFlagOp(0x100, 5) != 0) && (gameFlagOp(0x100, 6) != 0) && (gameFlagOp(0x100, 7) != 0) && (gameFlagOp(0x100, 8) != 0)) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &stepFallingActorTimer;
        M2C_FIELD(actor, s32 *, 0x78) = 0x200;
        M2C_FIELD(actor, s32 *, 0x64) = 0xC8;
        M2C_FIELD(actor, s32 *, 0x68) = 0xD;
        M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 1, 3, 0, 0, 1, 0);
    }
}

