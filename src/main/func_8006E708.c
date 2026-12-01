#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
extern M2C_UNK gSaveFlagPickupInfo;
extern M2C_UNK updateSaveFlagPickup;

/* Spawns the save-flag pickup model at the source actor's position, loading its assets and pointing it at its pickup info table and updateSaveFlagPickup. */ void *func_8006E708(void *source) {
    void *pickup;

    loadAssetIntoSlot(0x19, 0x112);
    setSoundSlot(0x80, 0x10D, 0);
    setSoundSlot(0x81, 0x10E, 0);
    pickup = spawnModelActor(0x19, (s32) M2C_FIELD(source, f32 *, 4), (s32) M2C_FIELD(source, f32 *, 8), (s32) M2C_FIELD(source, f32 *, 0xC));
    actorSetAnim(pickup, 0x80, 0x100);
    M2C_FIELD(pickup, M2C_UNK **, 0x9C) = &updateSaveFlagPickup;
    M2C_FIELD(pickup, M2C_UNK **, 0x70) = &gSaveFlagPickupInfo;
    return pickup;
}


