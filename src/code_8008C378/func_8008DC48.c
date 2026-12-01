#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s32 val; } Inner;
typedef struct {
    u8 pad0[0x44];
    s32 id;             /* 0x44 */
    u8 pad48[0x74 - 0x48];
    Inner *a;           /* 0x74 */
    Inner *b;           /* 0x78 */
    u8 pad7C[0x13C - 0x7C];
} Ent;
extern s32 gVoiceChannelCount;
extern Ent *gVoiceChannels;

/* Returns the value of the voice channel with the given id (primary source, or fallback if primary is NULL), or 0 if none matches. */ s32 func_8008DC48(s32 id) {
    s32 index;
    Ent *channel;
    Inner *q;

    if (id != 0) {
        channel = gVoiceChannels;
        for (index = 0; index < gVoiceChannelCount; index++, channel++) {
            if (channel->id == id) {
                if (channel->a == NULL) {
                    return channel->b->val;
                }
                return channel->a->val;
            }
        }
    }
    return 0;
}

