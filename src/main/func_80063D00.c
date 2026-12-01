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

void *spawnEffectObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_80063C34;

/* Spawns effect object 0x13E for a cutscene, points its 0x98 hook into the middle of func_80063C34, and sets its 0x68 field to 0xE. */ void func_80063D00(void) {
    void *actor;

    actor = spawnEffectObj(0x13E, 0, 0, 0);
    M2C_FIELD(actor, void **, 0x98) = (void *) ((char *)&func_80063C34 + 0xC);
    M2C_FIELD(actor, s32 *, 0x68) = 0xE;
}

