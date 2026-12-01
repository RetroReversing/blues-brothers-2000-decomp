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

M2C_UNK inflateBlocksReset(void *, void *, M2C_UNK);     /* extern */

/* Allocates zlib inflate block state and its sliding window, using the stream's allocator, then resets the state; returns NULL if either allocation fails. */ void *func_80091BA0(void *zstream, s32 checkFn, s32 windowSize) {
    void *blocks;
    void *window;

    blocks = M2C_FIELD(zstream, void *(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(zstream, s32 *, 0x28), 1, 0x3C);
    if (blocks != NULL) {
        window = M2C_FIELD(zstream, void *(**)(s32, M2C_UNK, s32), 0x20)(M2C_FIELD(zstream, s32 *, 0x28), 1, windowSize);
        M2C_FIELD(blocks, void **, 0x24) = window;
        if (window != NULL) {
            M2C_FIELD(blocks, void **, 0x28) = (void *) (window + windowSize);
            M2C_FIELD(blocks, s32 *, 0x34) = checkFn;
            M2C_FIELD(blocks, s32 *, 0) = 0;
            inflateBlocksReset(blocks, zstream, 0);
            return blocks;
        }
        M2C_FIELD(zstream, M2C_UNK (**)(s32, void *), 0x24)(M2C_FIELD(zstream, s32 *, 0x28), blocks);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

