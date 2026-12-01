#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to __scHandleRetrace in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK scAppendList(void *, s32);                /* extern */
M2C_UNK scStartTasks(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scYield(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK func_80097B20(s32, void *, M2C_UNK);           /* extern */

typedef struct { unsigned char pad[636]; int value; } __repair_field_27C;
/* Retrace handler for the scheduler: counts the retrace, drains pending scheduler messages into the task list, then either yields or schedules and runs the next task, and finally notifies each registered client. */ void func_800A84CC(void *sched) {
    s32 msg;
    s32 sp14;
    s32 sp18;
    s32 schedFlags;
    void *var_a0;
    void *var_s0_2;

    sp14 = 0;
    sp18 = 0;
    ((__repair_field_27C *)sched)->value = (s32) (((__repair_field_27C *)sched)->value + 1);
    while (osRecvMesg((var_a0 = sched + 0x78), &msg, 0) != -1) {
        scAppendList(sched, msg);
        var_a0 = sched + 0x78;
    }
    if (M2C_FIELD(sched, s32 *, 0x280) != 0) {
        if (M2C_FIELD(sched, s32 *, 0x274) != 0) {
            __scYield(sched);
        } else {
            goto block_7;
        }
    } else {
block_7:
        schedFlags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(sched, s32 *, 0x278) == 0) {
            schedFlags |= 1;
        }
        if (__scSchedule(sched, &sp14, &sp18, schedFlags) != schedFlags) {
            scStartTasks(sched, sp14, sp18);
        }
    }
    var_s0_2 = M2C_FIELD(sched, void **, 0x260);
    if (var_s0_2 != NULL) {
        do {
            func_80097B20(M2C_FIELD(var_s0_2, s32 *, 4), sched, 0);
            var_s0_2 = M2C_FIELD(var_s0_2, void **, 0);
        } while (var_s0_2 != NULL);
    }
}

