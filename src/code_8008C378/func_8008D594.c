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

typedef struct E8D594 {
    s32 flags;
    s32 f4;
    u8 pad8[0x70];
    s32 f78;
    u8 pad7C[0x13C - 0x7C];
} E8D594;
extern s32 gVoiceChannelCount;
extern E8D594 *gVoiceChannels;

/* Counts the voice channels that are in use and match the mask: bit 1 for channels whose f78 is set, bit 2 for the rest. */ s32 func_8008D594(s32 mask) {
    E8D594 *channel;
    s32 index;
    s32 count;

    count = 0;
    index = 0;
    channel = gVoiceChannels;
    for (; index < gVoiceChannelCount; index++, channel++) {
        if (channel->f4 == 0) {
            continue;
        }
        if (channel->f78 != 0 ? (mask & 1) : (mask & 2)) {
            count++;
        }
    }
    return count;
}

