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

void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runOnceCallback(M2C_UNK *, M2C_UNK *);        /* extern */
void *getActorInfo(void *);                        /* extern */
M2C_UNK applySourceMotion(void *, s32);                 /* extern */
M2C_UNK refreshActorState(void *, s32);                 /* extern */
extern M2C_UNK D_8014AA6D;
extern M2C_UNK loadSourceMotionAssets;

/* Spawns model actor 0x4D with animation 0x10A, copies the source's state and motion onto it, and sets its 0x104 offset from the info table entry. */ void *func_800770D0(s32 source) {
    s32 infoField;
    void *actor;

    runOnceCallback(&loadSourceMotionAssets, &D_8014AA6D);
    actor = spawnModelActor(0x4D, 0, 0, 0);
    actorSetAnim(actor, 0x10A, 0x100);
    M2C_FIELD(actor, s32 *, 0) = 0x102B;
    refreshActorState(actor, source);
    applySourceMotion(actor, source);
    infoField = M2C_FIELD(getActorInfo(actor), s16 *, 2);
    M2C_FIELD(actor, s32 *, 0x74) = 0x10A;
    M2C_FIELD(actor, f32 *, 0x104) = (f32) (infoField + 0xA);
    return actor;
}


