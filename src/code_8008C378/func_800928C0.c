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

s32 inflateBlocksReset();

/* Resets an inflate block state, then frees its window and the state itself through the stream's free callback. */ s32 func_800928C0(void *blocks, void *stream) {
    inflateBlocksReset(blocks, stream, 0);
    M2C_FIELD(stream, s32 (**)(s32, void *), 0x24)(M2C_FIELD(stream, s32 *, 0x28), M2C_FIELD(blocks, void **, 0x24));
    M2C_FIELD(stream, s32 (**)(s32, void *), 0x24)(M2C_FIELD(stream, s32 *, 0x28), blocks);
    return 0;
}

