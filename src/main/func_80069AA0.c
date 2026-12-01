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

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
extern M2C_UNK gBubbleImageIds;

/* Rises a bubble with a small sideways wobble. Each time its timer runs out it advances to the next image in gBubbleImageIds; after seven steps it returns to its origin. */
void func_80069AA0(void *bubble) {
    f32 resetX;
    s32 frameIndex;

    M2C_FIELD(bubble, f32 *, 8) = (f32) (M2C_FIELD(bubble, f32 *, 8) + (f32) (randomRange(-1, 8) + 0xA));
    M2C_FIELD(bubble, f32 *, 4) = (f32) (M2C_FIELD(bubble, f32 *, 4) + (f32) randomRange(-6, 6));
    if (tickActorTimerExpired(bubble) != 0) {
        M2C_FIELD(bubble, s32 *, 0x64) = randomRange(4, 0xA);
        frameIndex = M2C_FIELD(bubble, s32 *, 0x8C) + 1;
        M2C_FIELD(bubble, s32 *, 0x8C) = frameIndex;
        if (frameIndex >= 7) {
            M2C_FIELD(bubble, s32 *, 0x8C) = 0;
            resetX = M2C_FIELD(bubble, f32 *, 0x40) + (f32) randomRange(-0xA, 0xA);
            M2C_FIELD(bubble, f32 *, 8) = (f32) M2C_FIELD(bubble, f32 *, 0x44);
            M2C_FIELD(bubble, f32 *, 0xC) = (f32) M2C_FIELD(bubble, f32 *, 0x48);
            M2C_FIELD(bubble, f32 *, 4) = resetX;
            M2C_FIELD(bubble, s32 *, 0x64) = (s32) (randomRange(-0x14, 0x14) + 0x55);
        }
        M2C_FIELD(bubble, s32 *, 0x60) = (s32) *(s32 *)((s8 *)&gBubbleImageIds + M2C_FIELD(bubble, s32 *, 0x8C) * 4);
    }
}

