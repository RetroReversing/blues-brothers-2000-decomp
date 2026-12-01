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

M2C_UNK recordFrameVelocity(void *);                      /* extern */
extern s32 *gPlayerActor;

/* While the player is standing on this actor (player type 3), pushes the linked actor at 0xA8 by this actor's per-frame velocity. */
void func_800134F0(void *actor) {
    void *linked;

    if (*gPlayerActor == 3) {
        linked = M2C_FIELD(actor, void **, 0xA8);
        if (linked != NULL) {
            M2C_FIELD(linked, f32 *, 4) = (f32) (M2C_FIELD(linked, f32 *, 4) + M2C_FIELD(actor, f32 *, 0x4C));
            M2C_FIELD(linked, f32 *, 0xC) = (f32) (M2C_FIELD(linked, f32 *, 0xC) + M2C_FIELD(actor, f32 *, 0x54));
            recordFrameVelocity(actor + 0x4C);
        }
    }
}
