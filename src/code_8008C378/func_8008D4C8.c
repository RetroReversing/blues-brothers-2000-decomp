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

typedef struct VoiceChannel {
    s32 flags;
    s32 active;
    u8 pad8[8];
    s32 pendingFade;
    u8 pad14[8];
    s32 fadeTime;
    u8 pad20[0x58];
    s32 loops;
    u8 pad7C[0x13C - 0x7C];
} VoiceChannel;
extern s32 gVoiceChannelCount;
extern VoiceChannel *gVoiceChannels;

/* Starts a fade on every active voice channel whose type matches typeMask: looping channels use bit 0, one-shot channels use bit 1. A channel that is already playing is stopped instead of fading. */
void func_8008D4C8(s32 typeMask, s32 fadeFrames) {
    VoiceChannel *channel;
    s32 i;
    s32 time;

    time = fadeFrames;
    if (fadeFrames == 0) {
        time = 1;
    }
    channel = gVoiceChannels;
    for (i = 0; i < gVoiceChannelCount; i++, channel++) {
        if (channel->loops != 0 ? (typeMask & 1) == 0 : (typeMask & 2) == 0) {
            continue;
        }
        if (channel->active != 0 && channel->pendingFade == -1) {
            if (channel->flags & 1) {
                channel->fadeTime = 1;
                channel->pendingFade = 0;
                channel->flags &= ~1;
            } else {
                channel->fadeTime = time;
                channel->pendingFade = fadeFrames;
            }
        }
    }
}

