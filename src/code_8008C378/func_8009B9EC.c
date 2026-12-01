#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to alUnlink in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D2C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Removes a node from an audio library list by joining its neighbours; link->next at 0, link->prev at 4. */ void func_8009B9EC(void *link) {
    void **temp_v1_2;
    void *temp_v1;

    temp_v1 = M2C_FIELD(link, void **, 0);
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, void ***, 4) = (void **) M2C_FIELD(link, void ***, 4);
    }
    temp_v1_2 = M2C_FIELD(link, void ***, 4);
    if (temp_v1_2 != NULL) {
        *temp_v1_2 = M2C_FIELD(link, void **, 0);
    }
}

