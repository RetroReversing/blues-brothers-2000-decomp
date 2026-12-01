#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to osScAddClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 setIntLevel(s32);                             /* extern */

/* libultra osScAddClient: links client at the head of the scheduler's client list (sched+0x260) with interrupts disabled, storing msgQ in it. */ void func_800A82D8(void *sched, void *client, s32 msgQ) {
    s32 prevIntLevel;

    prevIntLevel = setIntLevel(1);
    M2C_FIELD(client, s32 *, 4) = msgQ;
    M2C_FIELD(client, void **, 0) = (void *) M2C_FIELD(sched, void **, 0x260);
    M2C_FIELD(sched, void **, 0x260) = client;
    setIntLevel(prevIntLevel);
}

