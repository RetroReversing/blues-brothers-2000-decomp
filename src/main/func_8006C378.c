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

s32 gameFlagOp();
s32 actorSetAnimIfChanged();
s32 spawnPickupReward();
extern s32 cameraHandoffWhenClose;

/* Pickup collect update: on first call it latches the collected flag, plays the pickup animation, sets game flag 0x1A, spawns the reward and hands the owner over to the camera; afterwards it counts the timer down and runs the exit callback. */ void func_8006C378(void *self) {
      s32 timer;
    void *owner;

    if (M2C_FIELD(self, s32 *, 0x7C) == 0) {
        M2C_FIELD(self, s32 *, 0x7C) = 1;
        M2C_FIELD(self, s32 *, 0x88) = 1;
        actorSetAnimIfChanged(self, 0xF0, 0xC0);
        gameFlagOp(0x200, 0x1A);
        spawnPickupReward(self);
        owner = M2C_FIELD(self, void **, 0xA8);
        if (owner != NULL) {
            M2C_FIELD(owner, s32 **, 0x9C) = &cameraHandoffWhenClose;
        }
    } else if (M2C_FIELD(self, s32 *, 0x84) != 0) {
        timer = M2C_FIELD(self, s32 *, 0x5C) - 5;
        M2C_FIELD(self, s32 *, 0x5C) = timer;
        if (timer < 5) {
            M2C_FIELD(self, void (**)(void *), 0xA0)(self);
        }
    }
}

