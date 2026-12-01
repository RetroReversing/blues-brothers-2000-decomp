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

M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 wrapAngle16(s32);                             /* extern */
s32 tickActorTimerExpired();                                /* extern */

/* Every 25-frame timer tick flips a beat flag; on every second beat the pursuer turns by 0x444 and on every second turn it sends the pursuit sound commands. */ void func_8007C4CC(void *pursuer) {
    s32 beatPhase;
    s32 turnPhase;

    if (tickActorTimerExpired() != 0) {
        M2C_FIELD(pursuer, s32 *, 0x64) = 0x19;
        beatPhase = M2C_FIELD(pursuer, s32 *, 0x80) ^ 1;
        M2C_FIELD(pursuer, s32 *, 0x80) = beatPhase;
        if (beatPhase == 0) {
            M2C_FIELD(pursuer, s32 *, 0x18) = wrapAngle16(M2C_FIELD(pursuer, s32 *, 0x18) - 0x444);
            turnPhase = M2C_FIELD(pursuer, s32 *, 0x84) ^ 1;
            M2C_FIELD(pursuer, s32 *, 0x84) = turnPhase;
            if (turnPhase == 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x42);
            }
        }
    }
}

