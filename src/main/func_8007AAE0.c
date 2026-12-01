#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
f32 approachF32(f32, f32, f32);                   /* extern */
extern f32 D_8000949C;
extern s32 gCamSpeedScale[2];

/* Per-frame gate camera update: while flag 0x100/0x1F is set, eases the gate's +0x8 value toward its +0x44 target, at a speed set by the camera speed scale. */
void func_8007AAE0(void *gate) {
    f32 target;
    f32 current;
    f32 speed;
    s32 speedScale;

    if (gameFlagOp(0x100, 0x1F) != 0) {
        speedScale = gCamSpeedScale[0];
        target = M2C_FIELD(gate, f32 *, 0x44) + D_8000949C;
        current = M2C_FIELD(gate, f32 *, 8);
        speed = (f32) (speedScale * 0xA);

        M2C_FIELD(gate, f32 *, 8) = approachF32(target, current, speed);
    }
}
