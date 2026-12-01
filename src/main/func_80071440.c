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

s32 tickActorTimerExpired();                                /* extern */
extern M2C_UNK updatePhaseBurst;

/* When the burst's timer expires, moves it to state 3, switches its callback to updatePhaseBurst, and sets the attached child's timer to 500 if there is one. */ void func_80071440(void *burst) {
    void *child;

    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(burst, s32 *, 0x68) = 3;
        child = M2C_FIELD(burst, void **, 0xA8);
        M2C_FIELD(burst, M2C_UNK **, 0x9C) = &updatePhaseBurst;
        if (child != NULL) {
            M2C_FIELD(child, s32 *, 0x78) = 0x1F4;
        }
    }
}

