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

s16 fixedCos(s32);                                      /* extern */
s32 gameFlagOp(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK randomRange(M2C_UNK, M2C_UNK);            /* extern */
f32 approachF32(f32, f32, f32);               /* extern */
extern f32 waveTextRestY;
extern s32 gTextWaveTime;
extern M2C_UNK updateActorHeightApproach;

/* Bobs the wave-text actor's offset on a sine of gTextWaveTime, and once the text flag is set rises it toward its rest height, then switches it to its next callback and type. */ void func_8001BE38(void *actor) {
    f32 newY;

    randomRange(0, 0x32);
    M2C_FIELD(actor, s32 *, 0x14) = (s32) ((s32) (fixedCos(((gTextWaveTime + M2C_FIELD(actor, s32 *, 0x8C)) * 0x64) & 0xFFFC) * 0x7D) >> 0xC);
    if (gameFlagOp(0x100, 2) != 0) {
      f32 restY;
        do { restY = waveTextRestY; } while (0);
        newY = approachF32(restY, M2C_FIELD(actor, f32 *, 8), 20.0f);
        M2C_FIELD(actor, f32 *, 8) = newY;
        if (newY == restY) {
            M2C_FIELD(actor, M2C_UNK **, 0x9C) = &updateActorHeightApproach;
            M2C_FIELD(actor, s32 *, 0) = 0x10E;
        }
    }
}

