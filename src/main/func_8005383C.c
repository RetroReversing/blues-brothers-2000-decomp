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

M2C_UNK sendAudioCommand(M2C_UNK, s32);                /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */

/* On first call, sends the audio commands for the sound in the message (param at +4), starts the 50-tick wait timer, and returns 1 while that timer is still running. */ s32 func_8005383C(void *actor, void *msg) {
    if (M2C_FIELD(actor, s32 *, 0x7C) == 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, M2C_FIELD(msg, s32 *, 4));
        M2C_FIELD(actor, s32 *, 0x7C) = 1;
        M2C_FIELD(actor, s32 *, 0x64) = 0x32;
    }
    return tickActorTimerExpired(actor) == 0;
}

