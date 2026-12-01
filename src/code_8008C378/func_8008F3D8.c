#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 gVoiceChannelCount;
extern Voice *gVoiceChannels;
extern Voice *gDynVoices;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 func_8008F3D8(Owner *owner, s32 slot) {
    Voice *v;
    s32 i;
    s32 best;
    s32 min;

    if (slot < 0) {
        for (i = 0, v = gVoiceChannels; i < 4; i++, v++) {
            if (v->active == 0) {
                return i;
            }
        }
    }
    for (i = 4, v = gDynVoices; i < gVoiceChannelCount; i++, v++) {
        if (v->active == 0) {
            return i;
        }
    }
    i = 4;
    v = gDynVoices;
    min = 0x7FFFFFFF;
    best = 3;
    for (; i < gVoiceChannelCount; i++, v++) {
        if (v->busy != 0 && v->prio <= min) {
            min = v->prio;
            best = i;
        }
    }
    if (best >= 4) {
        return best;
    }
    for (i = 4, v = gDynVoices; i < gVoiceChannelCount; i++) {
        if (v->busy == 0 && v->owner != owner) {
            return i;
        }
    }
    for (i = 4, v = gDynVoices; i < gVoiceChannelCount; i++, v++) {
        if (v->owner == owner && owner->ids[slot] == v->id) {
            return i;
        }
    }
    return slot % (gVoiceChannelCount - 4) + 4;
}
