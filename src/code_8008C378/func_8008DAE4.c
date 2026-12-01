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

M2C_UNK pushEventQueue(s8 *);                        /* extern */
extern s32 gLastEventValue;

/* Stores a value as the last event value and pushes a type-2 event carrying it onto the audio event queue. */ void func_8008DAE4(s32 value) {
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;

    __repair_frame.f14 = value;
    gLastEventValue = value;
    __repair_frame.f10 = 2;
    pushEventQueue(&__repair_frame);
}

