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

/* Copies srcBox into outBox, then grows outBox so it also covers otherBox: the min corner takes the lower values and the max corner the higher ones. */ void func_800370B4(void *outBox, void *srcBox, void *otherBox) {
    M2C_FIELD(outBox, s32 *, 0) = (s32) M2C_FIELD(srcBox, s32 *, 0);
    M2C_FIELD(outBox, s32 *, 4) = (s32) M2C_FIELD(srcBox, s32 *, 4);
    M2C_FIELD(outBox, s32 *, 8) = (s32) M2C_FIELD(srcBox, s32 *, 8);
    M2C_FIELD(outBox, s32 *, 0xC) = (s32) M2C_FIELD(srcBox, s32 *, 0xC);
    M2C_FIELD(outBox, s32 *, 0x10) = (s32) M2C_FIELD(srcBox, s32 *, 0x10);
    M2C_FIELD(outBox, s32 *, 0x14) = (s32) M2C_FIELD(srcBox, s32 *, 0x14);
    if (M2C_FIELD(outBox, s32 *, 0) > M2C_FIELD(otherBox, s32 *, 0)) {
        M2C_FIELD(outBox, s32 *, 0) = M2C_FIELD(otherBox, s32 *, 0);
    }
    if (M2C_FIELD(outBox, s32 *, 4) > M2C_FIELD(otherBox, s32 *, 4)) {
        M2C_FIELD(outBox, s32 *, 4) = M2C_FIELD(otherBox, s32 *, 4);
    }
    if (M2C_FIELD(outBox, s32 *, 8) > M2C_FIELD(otherBox, s32 *, 8)) {
        M2C_FIELD(outBox, s32 *, 8) = M2C_FIELD(otherBox, s32 *, 8);
    }
    if (M2C_FIELD(outBox, s32 *, 0xC) < (M2C_FIELD(otherBox, s32 *, 0xC))) {
        M2C_FIELD(outBox, s32 *, 0xC) = (M2C_FIELD(otherBox, s32 *, 0xC));
    }
    if (M2C_FIELD(outBox, s32 *, 0x10) < (M2C_FIELD(otherBox, s32 *, 0x10))) {
        M2C_FIELD(outBox, s32 *, 0x10) = (M2C_FIELD(otherBox, s32 *, 0x10));
    }
    if (M2C_FIELD(outBox, s32 *, 0x14) < (M2C_FIELD(otherBox, s32 *, 0x14))) {
        M2C_FIELD(outBox, s32 *, 0x14) = (M2C_FIELD(otherBox, s32 *, 0x14));
    }
}

