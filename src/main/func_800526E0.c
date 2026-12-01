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

s32 heapAlloc(M2C_UNK);
void *spawnModelActor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK advanceAndFireActorEvents;
extern M2C_UNK updateChaseCamera;
extern M2C_UNK freeActorAndBlock;

/* Spawns the chase camera model actor, sets its animation and priority, allocates its 0xC0-byte work area, and installs its update hooks. */
void *func_800526E0(void) {
    void *camActor;

    camActor = spawnModelActor(0x76, 0, 0, 0);
    actorSetAnim(camActor, 0x1C0, 0x100);
    M2C_FIELD(camActor, s32 *, 0x10) = 0x8000;
    M2C_FIELD(camActor, s32 *, 0x8C) = heapAlloc(0xC0);
    M2C_FIELD(camActor, M2C_UNK **, 0xA0) = &freeActorAndBlock;
    M2C_FIELD(camActor, M2C_UNK **, 0x98) = &updateChaseCamera;
    M2C_FIELD(camActor, M2C_UNK **, 0x9C) = &advanceAndFireActorEvents;
    return camActor;
}
