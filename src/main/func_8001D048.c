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

s32 gameFlagOp(M2C_UNK, s32);                    /* extern */
M2C_UNK playSpatialSound(M2C_UNK, M2C_UNK, void *);    /* extern */
f32 actorDistToCamTarget(void *, M2C_UNK);                 /* extern */
extern f32 D_80000CD0;
extern M2C_UNK advanceGateScroll;
extern M2C_UNK retractGateScroll;

/* While the actor's gate flag is set, plays a sound and switches its update callback when the camera target enters or leaves range. */ void func_8001D048(void *actor) {
    if (gameFlagOp(0x100, M2C_FIELD(actor, s32 *, 0x74)) != 0) {
        if (actorDistToCamTarget(actor, 0) < D_80000CD0) {
            if (M2C_FIELD(actor, s32 *, 0x90) == 0) {
                playSpatialSound(0x31, 0x7D0, actor);
                M2C_FIELD(actor, M2C_UNK **, 0x9C) = &advanceGateScroll;
                M2C_FIELD(actor, s32 *, 0x90) = 1;
            }
        } else if (M2C_FIELD(actor, s32 *, 0x90) != 0) {
            playSpatialSound(0x31, 0x7D0, actor);
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &retractGateScroll;
            M2C_FIELD(actor, s32 *, 0x90) = 0;
        }
    }
}

