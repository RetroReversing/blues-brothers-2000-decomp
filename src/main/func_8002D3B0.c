#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct MotionState {
    s32 unk0;
    f32 pos[3];
    u8 unk10[0x3C];
    f32 vel[3];
} MotionState;

/* Advances the position by the per-axis velocity. */
void func_8002D3B0(MotionState *motion) {
    motion->pos[0] = (f32) (motion->pos[0] + motion->vel[0]);
    motion->pos[1] = (f32) (motion->pos[1] + motion->vel[1]);
    motion->pos[2] = (f32) (motion->pos[2] + motion->vel[2]);
}

