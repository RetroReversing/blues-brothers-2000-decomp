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

M2C_UNK tickWaitForActorGone();                            /* extern */
extern M2C_UNK drawMessageBox;

/* Per-frame step: on the first call, marks the actor as started, sets its draw callback to drawMessageBox with timer 10, then waits for the actor to be gone. */ void func_80053C94(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, M2C_UNK **, 0x98) = &drawMessageBox;
        M2C_FIELD(actor, s32 *, 0) = 0x801;
        M2C_FIELD(actor, s32 *, 0x90) = 0;
        M2C_FIELD(actor, s32 *, 0x68) = 0xA;
    }
    tickWaitForActorGone();
}

