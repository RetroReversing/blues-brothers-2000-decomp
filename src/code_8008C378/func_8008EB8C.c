#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct SeqChannelState {
    u8 pad0[0x40];
    s32 last;
    u8 pad44[0x50];
    s32 prevLast;
    u8 pad98[0x25];
    u8 flags;
    u8 padBE[0x1B];
    s8 noteFlag;
    s8 noteFlagBit;
} SeqChannelState;

/* Latches the channel's previous end position and clears the note flag; called from playSeqChannelNote when the channel's pending flag is set. */
void func_8008EB8C(SeqChannelState *chan) {
    chan->noteFlag = 0;
    chan->prevLast = (s32) chan->last;
    chan->noteFlagBit = (s8) (chan->flags & 0x40);
}
