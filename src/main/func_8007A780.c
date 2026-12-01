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

s32 checkCamTargetCue();                                /* extern */
s32 animStepKeys(void *);                          /* extern */

/* Per-frame update for a camera cue actor: latches its flag at 0x80 when the camera target cue fires, steps its keys while active, then runs the callback at 0xA0. */ void func_8007A780(void *cue) {
    if (checkCamTargetCue() != 0) {
        M2C_FIELD(cue, s32 *, 0x80) = 1;
    }
    if (M2C_FIELD(cue, s32 *, 0x80) != 0) {
        M2C_FIELD(cue, s32 *, 0x80) = (s32) (animStepKeys(cue) == 0);
    } else {
        M2C_FIELD(cue, s32 *, 0xDC) = 0;
    }
    M2C_FIELD(cue, M2C_UNK (**)(void *), 0xA0)(cue);
}

