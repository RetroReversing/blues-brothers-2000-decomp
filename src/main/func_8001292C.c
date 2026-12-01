#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjW {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x40 - 0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    u8 pad58[0x84 - 0x58];
    s32 f84;
    s32 f88;
    s32 f8C;
} ObjW;

f32 absF32(f32);
f32 divideByPow2(f32, s32);

/* Moves the wanderer's target point with a velocity per axis, reverses any axis that leaves its 500-unit box around the home point, and eases the actual position toward the target. */ void func_8001292C(ObjW *wanderer) {
    wanderer->f84 += wanderer->f4C;
    wanderer->f88 += wanderer->f50;
    wanderer->f8C += wanderer->f54;
    if (wanderer->f84 < wanderer->f40 - 500.0f) {
        wanderer->f4C = absF32(wanderer->f4C);
    }
    if (wanderer->f40 + 500.0f < wanderer->f84) {
        wanderer->f4C = -absF32(wanderer->f4C);
    }
    if (wanderer->f88 < wanderer->f44 - 500.0f) {
        wanderer->f50 = absF32(wanderer->f50);
    }
    if (wanderer->f44 + 500.0f < wanderer->f88) {
        wanderer->f50 = -absF32(wanderer->f50);
    }
    if (wanderer->f8C < wanderer->f48 - 500.0f) {
        wanderer->f54 = absF32(wanderer->f54);
    }
    if (wanderer->f48 + 500.0f < wanderer->f8C) {
        wanderer->f54 = -absF32(wanderer->f54);
    }
    wanderer->x += divideByPow2(wanderer->f84 - wanderer->x, 3);
    wanderer->y += divideByPow2(wanderer->f88 - wanderer->y, 3);
    wanderer->z += divideByPow2(wanderer->f8C - wanderer->z, 3);
}

