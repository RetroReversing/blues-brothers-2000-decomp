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

M2C_UNK loadAssetIntoSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSoundSlot(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void *spawnModelActor(M2C_UNK, s32, s32, s32);        /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_800B8300;
extern M2C_UNK updateSaveFlagPickup;

/* Spawns the basic save-flag pickup (model 0x30) at srcActor's position, sets its animation and update, and returns it. */ void *func_8006E7B0(void *srcActor) {
    void *actor;

    loadAssetIntoSlot(0x30, 0x2B6);
    do { setSoundSlot(0xBA, 0x2BD, 0); } while (0);
    actor = spawnModelActor(0x30, (s32) M2C_FIELD(srcActor, f32 *, 4), (s32) M2C_FIELD(srcActor, f32 *, 8), (s32) M2C_FIELD(srcActor, f32 *, 0xC));
    actorSetAnim(actor, 0xBA, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateSaveFlagPickup;
    M2C_FIELD(actor, M2C_UNK **, 0x70) = &D_800B8300;
    return actor;
}

