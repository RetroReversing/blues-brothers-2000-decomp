#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern f32 D_80000474;
extern void updatePlayerControl(void);

/* Spawns a model actor, wires it to updatePlayerControl as its update hook, and starts its default animation. */ s32 func_8000C3C4(void) {
    void *actor;

    actor = spawnModelActor(1, 0, 0, 0);
    M2C_FIELD_PTR(actor, s32 *, 0xD0) = -1;
    M2C_FIELD(actor, void (**)(void), 0x9C) = &updatePlayerControl;
    M2C_FIELD(actor, s32 *, 0xBC) = 0;
    M2C_FIELD(actor, s32 *, 0) = 3;
    M2C_FIELD(actor, f32 *, 8) = D_80000474;
    M2C_FIELD(actor, f32 *, 0x44) = D_80000474;
    actorSetAnim(actor, 1, 0x100);
    return (s32) actor;
}

