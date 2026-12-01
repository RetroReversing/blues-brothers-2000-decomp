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

void *spawnBobbingActor(s32, s32, s32, s32);            /* extern */
extern M2C_UNK updateBobbingHeight;

/* Spawns a bobbing actor at this actor's position, switches this actor to updateBobbingHeight and copies the spawned actor's +0x8C field. */ void func_800168F4(void *actor) {
    void *spawned;

    spawned = spawnBobbingActor((s32) M2C_FIELD(actor, f32 *, 4), (s32) M2C_FIELD(actor, f32 *, 8), (s32) M2C_FIELD(actor, f32 *, 0xC), M2C_FIELD(actor, s32 *, 0x10) + 0x8000);
    M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateBobbingHeight;
    M2C_FIELD(actor, s32 *, 0x8C) = (s32) M2C_FIELD(spawned, s32 *, 0x8C);
}

