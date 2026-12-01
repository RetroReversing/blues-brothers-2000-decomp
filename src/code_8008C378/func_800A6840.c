#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_8004A130 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 _Printf();
extern s32 proutSprintf;

/* Standard C sprintf: formats into buf via _Printf (proutSprintf sink), NUL-terminates it, and returns the character count. */ s32 func_800A6840(s32 buf, s32 fmt, ...) {
    char *__repair_ap;
    s32 written;

    __repair_ap = (char *) __builtin_next_arg(fmt);
    written = _Printf(&proutSprintf, buf, fmt, __repair_ap);
    if (written >= 0) {
        *(s8 *)(buf + written) = 0;
    }
    return written;
}

