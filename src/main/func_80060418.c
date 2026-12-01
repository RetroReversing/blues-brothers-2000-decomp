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

s32 atan2Angle(f32, f32);                        /* extern */
M2C_UNK actorApplyVelocity(void *);                      /* extern */
f32 absF32(f32);                             /* extern */
M2C_UNK updateBlockerEnemy(void *);                      /* extern */
M2C_UNK updatePursuerDamage(void *);                      /* extern */
s32 updateDistanceCull();                                /* extern */
extern f32 kWanderRangeX;
extern f32 kWanderRangeZ;

/* Keeps an actor wandering inside a rectangle around its home point: when it reaches an edge, its velocity is reflected back inward and its heading is updated to match. */ void func_80060418(void *actor) {
    f32 minX;
    f32 maxX;
    f32 minZ;
    f32 maxZ;
    f32 homeZ;
    f32 homeX;
    s32 turned;

    { homeX = M2C_FIELD(actor, f32 *, 0x40); }
    { { { minX = homeX - kWanderRangeX; } } }
    homeZ = M2C_FIELD(actor, f32 *, 0x48);
    maxX = homeX + kWanderRangeX;
    { minZ = homeZ - kWanderRangeZ; }
    maxZ = homeZ + kWanderRangeZ;
    if (updateDistanceCull() == 0) {
        updatePursuerDamage(actor);
        if (M2C_FIELD(actor, s32 *, 0x80) == 0) {
            actorApplyVelocity(actor);
            turned = 0;
            if (M2C_FIELD(actor, f32 *, 4) < minX) {
                M2C_FIELD(actor, f32 *, 0x4C) = absF32(M2C_FIELD(actor, f32 *, 0x4C));
                turned = 1;
            }
            if (maxX < M2C_FIELD(actor, f32 *, 4)) {
                M2C_FIELD(actor, f32 *, 0x4C) = (f32) -absF32(M2C_FIELD(actor, f32 *, 0x4C));
                turned = 1;
            }
            if (M2C_FIELD(actor, f32 *, 0xC) < minZ) {
                M2C_FIELD(actor, f32 *, 0x54) = absF32(M2C_FIELD(actor, f32 *, 0x54));
                turned = 1;
            }
            if (maxZ < M2C_FIELD(actor, f32 *, 0xC)) {
                M2C_FIELD(actor, f32 *, 0x54) = (f32) -absF32(M2C_FIELD(actor, f32 *, 0x54));
                turned = 1;
            }
            if (turned != 0) {
                M2C_FIELD(actor, s32 *, 0x10) = atan2Angle(M2C_FIELD(actor, f32 *, 0x4C), M2C_FIELD(actor, f32 *, 0x54));
            }
            updateBlockerEnemy(actor);
        }
    }
}

