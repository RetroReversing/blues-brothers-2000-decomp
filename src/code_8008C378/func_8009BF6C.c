#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800B226C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocSynParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern void *gSynthDriver;

/* Takes the first block off the synth driver's free param list (driver+0x2C); returns NULL if the list is empty. */ M2C_UNK *func_8009BF6C(void) {
    M2C_UNK *head;
    M2C_UNK *param;

    head = M2C_FIELD(gSynthDriver, M2C_UNK **, 0x2C);
    param = NULL;
    if (head != NULL) {
        param = head;
        M2C_FIELD(gSynthDriver, M2C_UNK **, 0x2C) = (M2C_UNK *) *param;
        *param = NULL;
    }
    return param;
}

