#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct E8D618 {
    s32 flags;
    u8 pad4[0xC];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
    u8 pad20[0x24];
    s32 f44;
    u8 pad48[0x13C - 0x48];
} E8D618;
extern s32 gVoiceChannelCount;
extern E8D618 *gVoiceChannels;

/* Walks the voice channels. For each one owned by owner (f44) that is idle
 * (f10 == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level v (arg1, or 1 when arg1 is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
s32 func_8008D618(s32 owner, s32 arg1) {
    E8D618 *channel;
    s32 i;
    s32 count;
    s32 level;

    if (owner == 0) {
        return 0;
    }
    level = arg1;
    if (arg1 == 0) {
        level = 1;
    }
    i = 0;
    count = 0;
    channel = gVoiceChannels;
    for (; i < gVoiceChannelCount; i++, channel++) {
        if (channel->f44 == owner && channel->f10 == -1) {
            if (channel->flags & 1) {
                channel->f1C = 1;
                channel->f10 = 0;
                channel->flags &= ~1;
            } else {
                channel->f1C = level;
                channel->f10 = arg1;
            }
            count++;
        }
    }
    return count;
}
