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

extern s32 gVoiceChannelCount;
extern u8 *gVoiceChannels;

/* Counts the voice channels whose +0x44 field equals soundId; returns 0 for soundId 0. */ s32 func_8008D6D0(s32 soundId) {
    u8 *channel;
    s32 count;
    s32 i;

    if (soundId == 0) {
        return 0;
    }
    i = 0;
    channel = gVoiceChannels;
    count = 0;
    for (; i < gVoiceChannelCount; i++) {
        if (*(s32 *)(channel + 0x44) == soundId) {
            count++;
        }
        channel += 0x13C;
    }
    return count;
}

