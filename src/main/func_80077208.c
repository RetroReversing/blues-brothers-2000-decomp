#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern s32 gWaveTextDrawFlags;
extern s32 gWaveTextEnabled;
extern M2C_UNK D_8014AA6C;
extern M2C_UNK updateWaveTextMotion;
extern M2C_UNK loadWaveTextSlots;
/* Spawns a model-4F actor playing animation 0x13D and copies pose from sourceActor. With wave text enabled it uses the wave motion update and timer 1, otherwise the plain update, with type 0x13D. */
void *func_80077208(s32 sourceActor) {
    void *actor;

    runOnceCallback(&loadWaveTextSlots, &D_8014AA6C);
    actor = spawnModelActor(0x4F, 0, 0, 0);
    actorSetAnim(actor, 0x13D, 0x100);
    refreshActorState(actor, sourceActor);
    M2C_FIELD_PTR(actor, s32 *, 0) = 0x102C;
    M2C_FIELD(actor, s32 *, 0x58) = packDrawFlags(1, 1, 2, 3, gWaveTextDrawFlags, 0, 1, 0);
    if (gWaveTextEnabled != 0) {
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateWaveTextMotion;
        M2C_FIELD(actor, s32 *, 0xBC) = 2;
        M2C_FIELD(actor, s32 *, 0x6C) = 1;
    } else {
        applySourceMotion(actor, sourceActor);
        M2C_FIELD(actor, s32 *, 0x74) = 0x13D;
    }
    return actor;
}
