#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __scYield in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK requestRspYield(void *);                      /* extern */

/* Yields the running scheduler task to the RSP when it is still in its running state (1), by setting flag 0x10 and asking the RSP to yield. */ void func_800A89D8(void *sched) {
    void *task;

    task = M2C_FIELD(sched, void **, 0x274);
    if (M2C_FIELD(task, s32 *, 0x10) == 1) {
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x10);
        requestRspYield(task);
    }
}

