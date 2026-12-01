#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct B8F5D8E { s32 a; s32 b; } B8F5D8E;
typedef struct B8F5D8S { u8 pad0[0x10]; s32 f10; u8 pad14[4]; B8F5D8E e[1]; } B8F5D8S;
typedef struct B8F5D8 { u8 pad0[4]; s32 f4; u8 pad8[0x3C]; s32 f44; s32 f48; u8 pad4C[0x2C]; B8F5D8S *f78; s32 f7C; s32 f80; u8 pad84[0x1A]; s16 f9E; u8 padA0[6]; s16 fA6; u8 padA8[8]; s16 fB0; } B8F5D8;
extern s32 gNextSeqId;
void resetSeqChannel();

/* Starts a sequence on a voice: resets the channel, stores the sequence and entry, assigns a new sequence id and returns it. */ s32 func_8008F5D8(B8F5D8 *voice, B8F5D8S *seq, s32 entryIndex, s16 volume, s32 pan, s32 userData) {
    s32 seqBase;
    s32 entryValue;

    resetSeqChannel();
    voice->fA6 = entryIndex;
    voice->f78 = seq;
    voice->f9E = volume;
    voice->fB0 = pan;
    voice->f44 = gNextSeqId;
    voice->f48 = userData;
    seqBase = seq->f10;
    gNextSeqId++;
    if (seqBase != 0) {
        voice->f7C = seqBase;
    }
    entryValue = seq->e[entryIndex].a;
    voice->f80 = entryValue;
    voice->f4 = entryValue;
    return voice->f44;
}

