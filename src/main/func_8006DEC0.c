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

s16 fixedCos(u16);                                      /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
s32 wrapAngle16(s32);                             /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
M2C_UNK aimObjAtPoint(void *, s32 *);               /* extern */
s16 fixedSin(u16);                                      /* extern */
extern void *gGameState;
extern M2C_UNK drawOrbitSprite;

/* Spawns the child sprite on first call, then moves the orbit point around the game-state center and aims the child at it. */ void func_8006DEC0(void *orbit) {
    s32 target[3];
    void *child;

    if (M2C_FIELD(orbit, s32 *, 0x7C) == 0) {
        child = spawnImageEffect(0x9C);
        M2C_FIELD(child, f32 *, 4) = (f32) M2C_FIELD(orbit, f32 *, 4);
        M2C_FIELD(child, f32 *, 8) = (f32) M2C_FIELD(orbit, f32 *, 8);
        M2C_FIELD(child, f32 *, 0xC) = (f32) M2C_FIELD(orbit, f32 *, 0xC);
        M2C_FIELD(child, s32 *, 0x10) = (s32) M2C_FIELD(orbit, s32 *, 0x10);
        M2C_FIELD(child, s32 *, 0x14) = (s32) M2C_FIELD(orbit, s32 *, 0x14);
        M2C_FIELD(child, s32 *, 0x18) = (s32) M2C_FIELD(orbit, s32 *, 0x18);
        M2C_FIELD(child, s32 *, 0x58) = packDrawFlags(0, 1, 1, 1, 0, 0, 1, 0);
        M2C_FIELD(child, s32 *, 0x68) = 8;
        M2C_FIELD(child, s32 *, 0x5C) = 0x20;
        M2C_FIELD(child, M2C_UNK **, 0x98) = &drawOrbitSprite;
        M2C_FIELD(orbit, s32 *, 0x8C) = 0x1F4;
        M2C_FIELD(orbit, void **, 0xA8) = child;
        M2C_FIELD(orbit, s32 *, 0x90) = 0;
        M2C_FIELD(orbit, s32 *, 0x88) = -0x15E;
        M2C_FIELD(orbit, s32 *, 0x84) = randomRange(0, 0xFFFF);
        M2C_FIELD(orbit, s32 *, 0x80) = randomRange(0x300, 0x400);
        M2C_FIELD(orbit, s32 *, 0x7C) = 1;
    }
    if (M2C_FIELD(gGameState, s32 *, 0xBC) == 1) {
        target[0] = M2C_FIELD(orbit, s32 *, 0x90) + ((s32) (fixedSin(M2C_FIELD(orbit, u16 *, 0x86)) * 0x7D) >> 0xD);
        target[1] = M2C_FIELD(orbit, s32 *, 0x8C);
        target[2] = M2C_FIELD(orbit, s32 *, 0x88) + ((s32) (fixedCos(M2C_FIELD(orbit, u16 *, 0x86)) * 0x7D) >> 0xD);
        M2C_FIELD(orbit, s32 *, 0x84) = wrapAngle16(M2C_FIELD(orbit, s32 *, 0x84) + M2C_FIELD(orbit, s32 *, 0x80));
        aimObjAtPoint(orbit, target);
        M2C_FIELD(M2C_FIELD(orbit, void **, 0xA8), s32 *, 0x10) = wrapAngle16(M2C_FIELD(orbit, s32 *, 0x10));
        M2C_FIELD(M2C_FIELD(orbit, void **, 0xA8), s32 *, 0x14) = wrapAngle16(-0x4000 - M2C_FIELD(orbit, s32 *, 0x14));
        M2C_FIELD(orbit, s32 *, 0x14) = wrapAngle16(-M2C_FIELD(orbit, s32 *, 0x14));
    }
}

