#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gAudioBufferSize;
extern u32 gAudioBufferSizeMinus16;
extern s32 gAudioBufferPercentBytes;

/* Returns the aligned size of the next audio ALIST buffer: fills the ring up to the target size, rounded down to 16 bytes, never below the minimum. */ u32 func_80090C04(s32 queuedBytes) {
    u32 aligned;
    s32 adjusted;
    adjusted = queuedBytes - 0x10;
    aligned = (gAudioBufferSize + gAudioBufferPercentBytes - adjusted) & ~0xF;
    if (aligned < gAudioBufferSizeMinus16) {
        return gAudioBufferSizeMinus16;
    }
    return aligned;
}

