#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 D_800AE024[];
/* Binary-searches the atan breakpoint table D_800AE024 for a Q15 ratio (sign kept separately) and returns the matching table index scaled by 0x80, with the sign restored. */ s32 func_8002505C(s32 ratio) {
    s32 angleSign;
    u32 stepSize;
    s32 idx; s32 nextEntry;
    angleSign = 0x80;
    if (ratio < 0) {
        ratio = -ratio;
        angleSign = -0x80;
    }
    if (ratio < D_800AE024[1]) return 0;
    stepSize = 0x10;
    if (D_800AE024[63] < ratio) return angleSign << 6;
    idx = 0x20;
loop:
    
    if (ratio < D_800AE024[idx]) {
        idx -= stepSize;
        stepSize >>= 1;
        goto loop;
    }
    do { nextEntry = D_800AE024[idx + 1]; } while (0);
    if (nextEntry < ratio) {
        idx += stepSize;
        stepSize >>= 1;
        goto loop;
    }
    return idx * angleSign;
}
