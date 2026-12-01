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

M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
M2C_UNK advanceAnimFrame(void *);                      /* extern */
extern f32 D_800095F4;
extern f32 D_800095F8;

/* Plays a sound when the actor is in state 3 and its animation frame is between 18 and 20, then advances this actor's animation and its linked actor's animation. */ void func_8007E030(void *actor) {
    f32 animFrame;

    if (M2C_FIELD(actor, s32 *, 0x78) == 3) {
        animFrame = M2C_FIELD(actor, f32 *, 0xDC);
        if ((D_800095F4 <= animFrame) && (animFrame < D_800095F8)) {
            playSpatialSound(0xCB, 0x1770, actor);
        }
    }
    advanceAnimFrame(M2C_FIELD(actor, void **, 0xA8));
    advanceAnimFrame(actor);
}

