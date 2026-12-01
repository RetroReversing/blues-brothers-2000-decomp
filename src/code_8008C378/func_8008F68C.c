#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Entry {
    s32 x0;
    s32 used;       /* 0x04 */
    u8 pad08[0x40];
    s32 prio;       /* 0x48 */
    u8 pad4C[0x2C];
    s32 active;     /* 0x78 */
    u8 pad7C[0xC0];
} Entry;

extern s32 gVoiceChannelCount;
extern Entry *gDynVoices;
s32 startVoiceSeq(Entry *e, void *a, s32 b, s32 c, s32 d, s32 f);

/* Plays a sequence on a free dynamic voice, or steals the lowest-priority active voice whose priority is below reqPrio; reqPrio -1 uses the entry's default. */ s32 func_8008F68C(u8 *seqData, s32 entryIdx, s32 arg2, s32 arg3, s32 reqPrio) {
    Entry *found;
    Entry *e;
    s32 voiceIdx;
    s32 bestPrio;

    if (reqPrio == -1) {
        reqPrio = *(s32 *)(seqData + (entryIdx << 3) + 0x1C);
    }
    bestPrio = reqPrio + 1;
    voiceIdx = 4;
    e = gDynVoices;
    for (; voiceIdx < gVoiceChannelCount; voiceIdx++, e++) {
        if (e->used == 0) {
            return startVoiceSeq(e, seqData, entryIdx, arg2, arg3, reqPrio);
        }
        if (e->active != 0 && e->prio < bestPrio) {
            bestPrio = e->prio;
            found = e;
        }
    }
    if (bestPrio < reqPrio) {
        return startVoiceSeq(found, seqData, entryIdx, arg2, arg3, reqPrio);
    }
    return 0;
}

