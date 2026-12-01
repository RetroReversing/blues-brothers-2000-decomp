#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Voice8F {
    s32 flags;
    s32 x4;
    u8 pad8[0x2C];
    s32 x34;
    s32 x38;
    u8 pad3C[8];
    s32 x44;
    u8 pad48[0x2C];
    void *x74;
    u8 pad78[8];
    s32 x80;
    u8 pad84[4];
    s32 x88;
    s32 x8C;
    u8 pad90[0x42];
    s8 xD2;
    u8 padD3[0x13C - 0xD3];
} Voice8F;

typedef struct Seq8F {
    u8 pad0[4];
    s32 count;
    u8 pad8[4];
    s32 *xC;
    s32 *x10;
    s32 *x14;
    u8 pad18[0xC];
    s32 x24;
    s32 x28;
} Seq8F;

void resetSeqChannel(Voice8F *);
s32 allocSeqVoice(Seq8F *, s32);
void relocateOffsetTable(void *, Seq8F *, s32);
extern Voice8F *gVoiceChannels;
extern s32 gNextSeqId;
extern s32 gActiveSeqSlot;

/* Starts a sequence: sets up its per-track tables on first use, then claims a channel for the sequence and for each active track. Returns the new sequence id. */
s32 func_8008F760(Seq8F *seq) {
    s32 count;
    s32 id;
    s32 i;
    Voice8F *v;

    count = seq->count;
    if (seq->x28 == 0) {
        seq->x28 = 1;
        relocateOffsetTable(&seq->xC, seq, 7);
        relocateOffsetTable(seq->xC, seq, count);
        relocateOffsetTable(seq->x10, seq, count);
        relocateOffsetTable(seq->x14, seq, count);
    }
    id = gNextSeqId++;
    v = &gVoiceChannels[allocSeqVoice(seq, -1)];
    resetSeqChannel(v);
    v->xD2 = 1;
    v->x74 = seq;
    v->flags |= 3;
    v->x4 = v->x80 = seq->x24;
    v->x44 = id;
    for (i = 0; i < count; i++) {
        if (seq->xC[i] != 0) {
            v = &gVoiceChannels[allocSeqVoice(seq, i)];
            resetSeqChannel(v);
            v->xD2 = 1;
            v->x74 = seq;
            v->flags |= 1;
            v->x38 = v->x8C = seq->x10[i];
            v->x34 = v->x88 = seq->x14[i];
            v->x4 = v->x80 = seq->xC[i];
            v->x44 = id;
        }
    }
    gActiveSeqSlot = 0;
    return id;
}
