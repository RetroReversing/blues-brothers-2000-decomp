#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0xCB - 0x48];
    u8 bCB;
    u8 bCC;
    u8 padCD[0x13C - 0xCD];
} Rec;

extern s32 gVoiceChannelCount;
extern Rec *gVoiceChannels;

/* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */ s32 func_8008D904(s32 soundId, s32 volume) {
    s32 i;
    s32 matchCount;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matchCount = 0;
    channel = gVoiceChannels;
    for (i = 0; i < gVoiceChannelCount; i++, channel++) {
        if (channel->i44 == soundId) {
            matchCount++;
            channel->bCB = volume;
            channel->bCC = 0xFF;
        }
    }
    return matchCount;
}

