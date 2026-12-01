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

M2C_UNK inflateReset(void *);                      /* extern */
M2C_UNK inflateEnd(void *);                      /* extern */
s32 inflateBlocksNew(void *, M2C_UNK *, s32);          /* extern */
extern M2C_UNK zlibAdler32;
extern M2C_UNK func_800942C8;
extern M2C_UNK zlibFree;

/* zlib inflateInit2: checks the version and stream size, sets up the raw/zlib wrap mode and window bits, then allocates the inflate state and its blocks. */ s32 func_80090F2C(void *strm, s32 windowBits, u8 *version, s32 streamSize) {
    M2C_UNK *check;
    s32 blocks;
    s32 bits;
    s32 ret;
    void *state;

    bits = windowBits;
    if ((version == NULL) || (((*version != 0x31) | (streamSize != 0x38)) != 0)) {
        return -6;
    }
    ret = -2;
    if (strm != NULL) {
        M2C_FIELD(strm, s32 *, 0x18) = 0;
        if (M2C_FIELD(strm, void *(**)(s32, M2C_UNK, M2C_UNK), 0x20) == NULL) {
            M2C_FIELD(strm, void *(**)(s32, M2C_UNK, M2C_UNK), 0x20) = (void *(*)(s32, M2C_UNK, M2C_UNK)) (&func_800942C8 + 0xe);
            M2C_FIELD(strm, s32 *, 0x28) = 0;
        }
        if (M2C_FIELD(strm, M2C_UNK **, 0x24) == NULL) {
            M2C_FIELD(strm, M2C_UNK **, 0x24) = &zlibFree;
        }
        state = M2C_FIELD(strm, void *(**)(s32, M2C_UNK, M2C_UNK), 0x20)(M2C_FIELD(strm, s32 *, 0x28), 1, 0x18);
        M2C_FIELD(strm, void **, 0x1C) = state;
        if (state != NULL) {
            M2C_FIELD(state, s32 *, 0x14) = 0;
            M2C_FIELD(M2C_FIELD(strm, void **, 0x1C), s32 *, 0xC) = 0;
            if (bits < 0) {
                bits = -bits;
                M2C_FIELD(M2C_FIELD(strm, void **, 0x1C), s32 *, 0xC) = 1;
            }
            if ((u32) (bits - 8) >= 8U) {
                inflateEnd(strm);
                return -2;
            }
            M2C_FIELD(M2C_FIELD(strm, void **, 0x1C), s32 *, 0x10) = bits;
            check = NULL;
            if (M2C_FIELD(M2C_FIELD(strm, void **, 0x1C), s32 *, 0xC) == 0) {
                check = &zlibAdler32;
            }
            blocks = inflateBlocksNew(strm, check, 1 << bits);
            M2C_FIELD(M2C_FIELD(strm, void **, 0x1C), s32 *, 0x14) = blocks;
            if (blocks != 0) {
                inflateReset(strm);
                return 0;
            }
            inflateEnd(strm);
            goto block_18;
        }
block_18:
        ret = -4;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return ret;
    }
    return ret;
}

