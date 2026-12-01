#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x98 - 0x48];
    s16 h98;
    u8 pad9A[2];
    s16 h9C;
    u8 pad9E[0xA8 - 0x9E];
    u16 hA8;
    u8 padAA[0x13C - 0xAA];
} Rec;

extern s32 gVoiceChannelCount;
extern Rec *gVoiceChannels;

/* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ s32 func_8008D874(s32 soundId, s32 volume) {
    s32 ch;
    s32 count;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    count = 0;
    channel = gVoiceChannels;
    for (ch = 0; ch < gVoiceChannelCount; ch++, channel++) {
        if (channel->i44 == soundId) {
            count++;
            channel->h98 = volume;
            channel->h9C = (channel->hA8 * volume) >> 7;
        }
    }
    return count;
}

