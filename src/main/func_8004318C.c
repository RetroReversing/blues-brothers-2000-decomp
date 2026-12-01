#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK animSampleKeys(void *, f32);                 /* extern */
extern s32 gCamSpeedScale;
extern s32 gAnimStepCount;

/* Advances the animation attached to obj by one step, samples it at the new frame, stores that frame in obj and returns 1 if the animation wrapped back to an earlier frame. */ s32 func_8004318C(void *obj) {
    void *anim;
    s32 wrapped;
    s32 stepCount;
    f32 prevFrame;
    f32 sampledFrame;
    f32 nextFrame;

    anim = M2C_FIELD(obj, void **, 0xE0);
    if (anim == NULL) {
        return 0;
    }
    stepCount = gAnimStepCount;
    nextFrame = M2C_FIELD(anim, f32 *, 0x1C);
    gAnimStepCount = stepCount + 1;
    nextFrame = nextFrame + (f32) gCamSpeedScale;
    prevFrame = M2C_FIELD(anim, f32 *, 0x1C);
    animSampleKeys(anim, nextFrame);
    sampledFrame = M2C_FIELD(anim, f32 *, 0x1C);
    wrapped = 1;
    M2C_FIELD(obj, f32 *, 0xDC) = sampledFrame;
    if (!(sampledFrame < prevFrame)) {
        wrapped = 0;
    }
    return wrapped;
}

