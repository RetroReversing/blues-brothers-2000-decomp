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

M2C_UNK advanceAnimFrame();                            /* extern */
extern f32 porcupineRetreatDist;
void updateActorInitState(void *);

/* Porcupine retreat step: sets state 0x101, counts the timer at 0x5C down by 6, and when it runs out, hands the porcupine to updateActorInitState and moves it by porcupineRetreatDist. */ void func_800799A8(void *porcupine) {
    s32 timeLeft;

    advanceAnimFrame();
    M2C_FIELD(porcupine, s32 *, 0) = 0x101;
    timeLeft = M2C_FIELD(porcupine, s32 *, 0x5C) - 6;
    M2C_FIELD(porcupine, s32 *, 0x5C) = timeLeft;
    if (timeLeft < 6) {
        M2C_FIELD(porcupine, M2C_UNK **, 0x9C) = &updateActorInitState;
        M2C_FIELD(porcupine, f32 *, 8) = (f32) (M2C_FIELD(porcupine, f32 *, 8) + porcupineRetreatDist);
    }
}

