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

s32 isFadeComplete();                                /* extern */
M2C_UNK fadeScreen(M2C_UNK);                     /* extern */
extern void *gGameState;

/* Runs each frame of a fade transition: once the fade completes it passes the pending state to gGameState, then after 3 frames fades back in and calls the effect's next-state callback. */ void func_8006DD50(void *effect) {
    s32 frames;

    if (M2C_FIELD(effect, s32 *, 0xC0) == 0) {
        if (isFadeComplete() != 0) {
            M2C_FIELD(gGameState, s32 *, 0x90) = (s32) M2C_FIELD(effect, s32 *, 0x90);
            M2C_FIELD(effect, s32 *, 0xC0) = (s32) (M2C_FIELD(effect, s32 *, 0xC0) + 1);
        }
    } else {
        frames = M2C_FIELD(effect, s32 *, 0x7C) + 1;
        M2C_FIELD(effect, s32 *, 0x7C) = frames;
        if (frames >= 3) {
            fadeScreen(0);
            M2C_FIELD(effect, M2C_UNK (**)(void *), 0xA0)(effect);
        }
    }
}

