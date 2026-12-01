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
extern f32 kActorScrollStep;
extern f32 kActorScrollRange;

/* While game flag 0xB is set, moves the actor's position at +0x08 down by one scroll step, but never below its limit at +0x44 minus the scroll range. */ void func_8001BDD0(void *actor) {
    f32 limitPos;
    f32 newPos;

    if (gameFlagOp(0x100, 0xB) != 0) {
        newPos = M2C_FIELD(actor, f32 *, 8) - kActorScrollStep;
        limitPos = M2C_FIELD(actor, f32 *, 0x44) - kActorScrollRange;
        M2C_FIELD(actor, f32 *, 8) = newPos;
        if (newPos < limitPos) {
            M2C_FIELD(actor, f32 *, 8) = limitPos;
        }
    }
}

