#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x74 - 0x48];
    s32 *p74;
    s32 *p78;
    u8 pad7C[0x13C - 0x7C];
} Rec;

extern s32 gVoiceChannelCount;
extern Rec *gVoiceChannels;

/* Returns a value from the voice channel playing soundId (channel[8] if its extra block exists, else the fallback slot), or 0 when soundId is 0 or no channel matches. */ s32 func_8008DCB4(s32 soundId) {
    s32 i;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    channel = gVoiceChannels;
    for (i = 0; i < gVoiceChannelCount; i++, channel++) {
        if (channel->i44 == soundId) {
            if (channel->p74 != NULL) {
                return channel->p74[8];
            }
            return channel->p78[5];
        }
    }
    return 0;
}

