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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern s32 gFadeState;
extern s32 gFadeStyle;

/* Picks a random fade style and moves the fade state machine: fadeOn starts or holds a fade-in (state 1, or 2 when already held) and clears it into a fade-out (state 3) otherwise. */ void func_8002E7B8(s32 fadeOn) {
    gFadeStyle = randomRange(0, 3);
    if (fadeOn != 0) {
        if (gFadeState != 2) {
            gFadeState = 1;
        }
    } else if (gFadeState < 3) {
        if (gFadeState > 0) {
            gFadeState = 3;
        }
    } else if (gFadeState == 3) {
        gFadeState = gFadeState;
    }
}

