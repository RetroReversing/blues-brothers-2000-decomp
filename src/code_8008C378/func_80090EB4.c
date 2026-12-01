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

M2C_UNK inflateBlocksFree(s32, void *);                 /* extern */

/* Releases the inflate state and its window, clears strm->state, and returns -2 if the stream was never set up. */ /* Frees the inflate state's window and the state itself through the stream's free callback, then clears strm->state; returns -2 if the stream was never set up. */ s32 func_80090EB4(void *strm) {
    void *state;
    s32 result;

    if (strm == NULL) {
        result = -2;
        goto done;
    }
    state = M2C_FIELD(strm, void **, 0x1C);
    if (state == NULL) {
        result = -2;
        goto done;
    }
    if (M2C_FIELD(strm, M2C_UNK (**)(s32, void *), 0x24) == NULL) {
        result = -2;
        goto done;
    }
    if (M2C_FIELD(state, s32 *, 0x14) != 0) {
        inflateBlocksFree(M2C_FIELD(state, s32 *, 0x14), strm);
    }
    M2C_FIELD(strm, M2C_UNK (**)(s32, void *), 0x24)(M2C_FIELD(strm, s32 *, 0x28), M2C_FIELD(strm, void **, 0x1C));
    result = 0;
    M2C_FIELD(strm, void **, 0x1C) = NULL;
done:
    return result;
}

