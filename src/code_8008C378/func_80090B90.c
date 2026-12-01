#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gAudioBufferSize;
extern s32 gAudioBufferSizeMinus16;
extern s32 gAudioBufferPercentBytes;

/* Rounds count * itemSize up to whole blocks of blockSize, rounded to 16-byte units, and stores the buffer size, the size minus one 16-byte unit, and the percent share of the buffer. Returns the rounded size plus the percent share. */
s32 func_80090B90(s32 count, s32 itemSize, u32 blockSize, s32 percent) {
    s32 percentBytes;
    u32 roundedSize;
    s32 percentWithHeader;

    do {
    roundedSize = (((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10;
    gAudioBufferSize = roundedSize;
    gAudioBufferSizeMinus16 = roundedSize - 0x10;
    percentBytes = (roundedSize * percent) / 100;
    gAudioBufferPercentBytes = percentBytes;
    } while (0);
    percentWithHeader = percentBytes + 0x10;
    return ((((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10) + percentWithHeader;
}
