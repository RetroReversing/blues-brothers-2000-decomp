#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct X90E50B { s32 f0; u8 pad4[8]; s32 fC; u8 pad10[4]; s32 f14; } X90E50B;
typedef struct X90E50A { u8 pad0[8]; s32 f8; u8 padC[8]; s32 f14; s32 f18; X90E50B *f1C; } X90E50A;
s32 inflateBlocksReset(s32, void *, s32);

/* Resets an inflate stream and its block decoder so it can decode from the start; returns -2 when the stream has no state. */ s32 func_80090E50(X90E50A *stream) {
    if (stream == NULL || stream->f1C == NULL) {
        return -2;
    }
    stream->f14 = 0;
    stream->f8 = 0;
    stream->f18 = 0;
    stream->f1C->f0 = -(stream->f1C->fC != 0) & 7;
    inflateBlocksReset(stream->f1C->f14, stream, 0);
    return 0;
}


