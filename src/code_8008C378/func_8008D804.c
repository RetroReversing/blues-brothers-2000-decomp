#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x30];
    f32 f30;
    u8 pad34[0x44 - 0x34];
    s32 i44;
    u8 pad48[0x90 - 0x48];
    f32 f90;
    u8 pad94[0x13C - 0x94];
} Rec;

extern s32 gVoiceChannelCount;
extern Rec *gVoiceChannels;

/* Sets the volume of every voice channel whose group matches groupId to volume plus the channel's base level; returns how many channels changed (0 for groupId 0). */ s32 func_8008D804(s32 groupId, f32 volume) {
    s32 idx;
    s32 count;
    Rec *ch;

    if (groupId == 0) {
        return 0;
    }
    count = 0;
    ch = gVoiceChannels;
    for (idx = 0; idx < gVoiceChannelCount; idx++, ch++) {
        if (ch->i44 == groupId) {
            ch->f30 = volume + ch->f90;
            count++;
        }
    }
    return count;
}

