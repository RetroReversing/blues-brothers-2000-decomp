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

s32 advanceAnimFrame();                                /* extern */

/* Advances the actor's animation; when it reaches the last frame, resets the linked actor at +0xA4 and calls the actor's +0xA0 callback. */ void func_80076464(void *actor) {
    void *linked;

    if (advanceAnimFrame() != 0) {
        linked = M2C_FIELD(actor, void **, 0xA4);
        if (linked != NULL) {
            M2C_FIELD(linked, s32 *, 0x68) = 5;
            M2C_FIELD(linked, s32 *, 0xA8) = 0;
            M2C_FIELD(linked, s32 *, 0) = 0x102;
        }
        M2C_FIELD(actor, M2C_UNK (**)(void *), 0xA0)(actor);
    }
}

