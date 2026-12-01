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
M2C_UNK applyVelocity(void *);                      /* extern */
M2C_UNK applyAcceleration();                            /* extern */
extern f32 gParticleInitVelY;
extern s32 gCamSpeedScale;

/* Per-frame update of a sprite particle: resets its vertical velocity, applies
 * acceleration and velocity, moves its position, advances its animation frame and
 * counts down its life; when the life runs out, calls its end handler at +0xA0. */
void func_800172B8(void *particle) {
    s32 life;
    s32 animFrame;

    *((f32 *)((s8 *)particle + 0xB0)) = (f32) gParticleInitVelY;
    *((s32 *)((s8 *)particle + 0xAC)) = 0;
    *((s32 *)((s8 *)particle + 0xB4)) = 0;
    applyAcceleration(particle);
    do { applyVelocity(particle); } while (0);
    *((s32 *)((s8 *)particle + 0x18)) = (s32) (*((s32 *)((s8 *)particle + 0x18)) + 0x4B4);
    animFrame = *((s32 *)((s8 *)particle + 0x80));
    *((s32 *)((s8 *)particle + 0x10)) = (s32) (*((s32 *)((s8 *)particle + 0x10)) + 0x1000);
    do { *((s32 *)((s8 *)particle + 0x80)) = (s32) (animFrame + 0xA); } while (0);
    life = *((s32 *)((s8 *)particle + 0x5C)) - (gCamSpeedScale * 4);
    *((s32 *)((s8 *)particle + 0x5C)) = life;
    if (life <= 0) {
        (*((M2C_UNK (**)(void *))((s8 *)particle + 0xA0)))(particle);
    }
}
