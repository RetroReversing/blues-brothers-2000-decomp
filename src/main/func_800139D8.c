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
s32 cameraGetMode();                                /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos();                            /* extern */
extern s32 gTextWaveTime;

/* Bobs a text object up and down on a sine wave driven by gTextWaveTime; the first call initializes its phase and start timer. */ void func_800139D8(void *textObj) {
    s32 waveOffset;

    if (M2C_FIELD(textObj, s32 *, 0x7C) == 0) {
        syncActorPrevPos();
        M2C_FIELD(textObj, s32 *, 0x7C) = 1;
        M2C_FIELD(textObj, s32 *, 0x64) = 0xC8;
        M2C_FIELD(textObj, s32 *, 0x8C) = randomRange(-0x7D0, 0x7D0);
        M2C_FIELD(textObj, s32 *, 0) = 0x10E;
    }
    if (cameraGetMode() == 0x3C) {
        waveOffset = (s32) (fixedCos(((gTextWaveTime + M2C_FIELD(textObj, s32 *, 0x8C)) * 0x64) & 0xFFFC) * 0x19) >> 0xD;
    } else {
        waveOffset = (s32) (fixedCos(((gTextWaveTime + M2C_FIELD(textObj, s32 *, 0x8C)) * 0x64) & 0xFFFC) * 0x7D) >> 0xC;
    }
    M2C_FIELD(textObj, s32 *, 0x14) = waveOffset;
}

