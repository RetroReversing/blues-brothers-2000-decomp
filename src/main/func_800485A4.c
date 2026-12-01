#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Draft from identical target updateActorPulse, retargeted and judged independently. */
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

f32 sinApprox(f32);                             /* extern */
s32 guRandom();                                     /* extern */
extern f32 gFrameDeltaSec;

/* Updates the pulse/scale value for the second actor type: mode 1 oscillates with a sine, mode 2 picks a random value. */ void func_800485A4(void *actor) {
    f32 phase;
    f64 scale;
    s32 mode;
    void *motion;

    do { motion = M2C_FIELD(actor, void **, 0xE8); } while (0);
    M2C_FIELD(motion, f32 *, 4) = (f32) 1.0f;
    mode = M2C_FIELD(actor, s32 *, 0x84);
    switch (mode) {                              /* irregular */
    case 1:
        phase = (f32) ((f64) M2C_FIELD(motion, f32 *, 0) + (((1.0) / ((0.016666666) / (f64) gFrameDeltaSec)) * (0.3490658402442932)));
        M2C_FIELD(motion, f32 *, 0) = phase;
        scale = ((f64) sinApprox(phase) * (0.5)) + (0.5);

        M2C_FIELD(motion, f32 *, 4) = (f32) scale;
        return;
    case 2:
        scale = ((0.6) * ((f64) (f32) (guRandom() % 100) / (100.0))) + (0.4);
        {
M2C_FIELD(motion, f32 *, 4) = (f32) scale;
return;
}
    }
}

