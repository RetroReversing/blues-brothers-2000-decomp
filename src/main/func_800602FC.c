#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct O602FC {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    s32 f10;
    u8 pad14[0x4C - 0x14];
    f32 f4C;
    f32 f50;
    f32 f54;
    u8 pad58[0x80 - 0x58];
    s32 f80;
} O602FC;
s32 atan2Angle(f32, f32);
void actorApplyVelocity(O602FC *);
f32 absF32(f32);
void updateBlockerEnemy(O602FC *);
void updatePursuerDamage(O602FC *);
s32 updateDistanceCull(void);

/* Per-frame update: moves the pursuer, bounces its X/Z velocity off the play box edges, and sets its heading from the velocity. */ void func_800602FC(O602FC *arg0) {
    if (updateDistanceCull() != 0) {
        return;
    }
    updatePursuerDamage(arg0);
    if (arg0->f80 != 0) {
        return;
    }
    actorApplyVelocity(arg0);
    if (arg0->f4 < -750.0f) {
        arg0->f4C = absF32(arg0->f4C);
    }
    if (arg0->f4 > 2400.0f) {
        arg0->f4C = -absF32(arg0->f4C);
    }
    if (arg0->fC < 3450.0f) {
        arg0->f54 = absF32(arg0->f54);
    }
    if (arg0->fC > 6400.0f) {
        arg0->f54 = -absF32(arg0->f54);
    }
    arg0->f10 = atan2Angle(arg0->f4C, arg0->f54);
    updateBlockerEnemy(arg0);
}

