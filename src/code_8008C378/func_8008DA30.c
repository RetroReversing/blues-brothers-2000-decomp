#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct E8DA30 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x7C - 0x48];
    s32 f7C;
    u8 pad80[0x13C - 0x80];
} E8DA30;
extern s32 gVoiceChannelCount;
extern E8DA30 *gVoiceChannels;

/* Returns the id (f7C) of the voice channel whose key (f44) matches key; 0 if key is 0 or no channel matches. */ s32 func_8008DA30(s32 key) {
    E8DA30 *channel;
    s32 i;

    if (key == 0) {
        return 0;
    }
    i = 0;
    channel = gVoiceChannels;
    for (; i < gVoiceChannelCount; i++, channel++) {
        if (channel->f44 == key) {
            return channel->f7C;
        }
    }
    return 0;
}

