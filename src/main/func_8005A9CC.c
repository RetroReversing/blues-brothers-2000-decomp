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

M2C_UNK spawnSmokePuff(void *);                      /* extern */
M2C_UNK queueSoundCommand(M2C_UNK, M2C_UNK);            /* extern */
extern void *gPlayerActor;
extern M2C_UNK updatePlayerControl;
extern M2C_UNK playerPuffOutBounce;

/* If the player is still under control, switches its update callback (+0x9C) to the alternate puff-out state and spawns four smoke puffs, then fires three queued effects. */ void func_8005A9CC(void) {
    if (M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) == &updatePlayerControl) {
        M2C_FIELD(gPlayerActor, M2C_UNK **, 0x9C) = &playerPuffOutBounce;
        spawnSmokePuff(gPlayerActor);
        spawnSmokePuff(gPlayerActor);
        spawnSmokePuff(gPlayerActor);
        spawnSmokePuff(gPlayerActor);
        queueSoundCommand(3, 0);
        queueSoundCommand(2, 5);
        queueSoundCommand(4, 0);
    }
}

