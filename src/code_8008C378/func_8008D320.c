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

s32 playDynVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gActiveSeqSlot;
extern void *gSoundBankHeader;
extern void *D_8017B23C;

/* Plays soundId from the pending sound bank: takes the bank from D_8017B23C (or the fallback gSoundBankHeader), starts it on a dynamic voice at default priority, and clears the pending state. */ /* Plays soundId from the pending sound bank: takes the bank from gBankSeqA (or the fallback gBankSeqB), starts it on a dynamic voice at default priority, and clears the pending state. */ s32 func_8008D320(s32 soundId) {
    s32 voice;
    void *seqData;

    seqData = D_8017B23C;
    if (seqData == NULL) {
        seqData = gSoundBankHeader;
        if (seqData == NULL) {
            gActiveSeqSlot = 0;
            return 0;
        }
        goto block_4;
    }
    D_8017B23C = NULL;
block_4:
    if (gActiveSeqSlot == 0) {
        gActiveSeqSlot = M2C_FIELD(seqData, s32 *, 0x10);
    }
    voice = playDynVoice(seqData, soundId, 0x80, 0x80, -1);
    gActiveSeqSlot = 0;
    return voice;
}

