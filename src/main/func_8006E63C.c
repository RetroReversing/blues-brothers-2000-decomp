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
extern void *gPlayerActor;
extern M2C_UNK updateIdleAnim;

/* Loads the player's sound and asset slots, spawns the player actor at the source object's position, and makes it the global player actor. */ s32 func_8006E63C(void *source) {
    void *actor;

    loadAssetIntoSlot(1, 0x675);
    setSoundSlot(1, 0x6AA, 0);
    setSoundSlot(0x22, 0x66F, 0);
    setSoundSlot(0x18, 0x66A, 0);
    do { setSoundSlot(0x1A, 0x667, 0); } while (0);
    actor = spawnModelActor(1, (s32) M2C_FIELD(source, f32 *, 4), (s32) M2C_FIELD(source, f32 *, 8), (s32) M2C_FIELD(source, f32 *, 0xC));
    actorSetAnim(actor, 1, 0x100);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateIdleAnim;
    M2C_FIELD(actor, s32 *, 0x68) = 3;
    gPlayerActor = actor;
    return gPlayerActor;
}

