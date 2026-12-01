#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 approachS32(M2C_UNK, s32, M2C_UNK);           /* extern */
extern f32 gLandTolerance;
extern s32 gGameState[];

/* Falling object: sways its tilt while the game is swaying, then drops; on landing it sets the next game state and calls onLanded. */ void func_8006A024(void *obj) {
    f32 newY;
    s32 newTilt;

    if (M2C_FIELD(obj, s32 *, 0x7C) == 0) {
        do { M2C_FIELD(obj, s32 *, 0x88) = randomRange(0x2D, 0x41); } while (0);
        M2C_FIELD(obj, s32 *, 0x7C) = 1;
        M2C_FIELD(obj, s32 *, 0x8C) = 0;
        M2C_FIELD(obj, s32 *, 0) = 0x127;
        M2C_FIELD(obj, s32 *, 0x78) = 1;
        M2C_FIELD(obj, s32 *, 0x70) = (s32) M2C_FIELD(obj, s32 *, 0x18);
    }
    if (M2C_FIELD(gGameState[0], s32 *, 0x84) != 0) {
        if (M2C_FIELD(gGameState[0], s32 *, 0x88) != 0) {
            newTilt = M2C_FIELD(obj, s32 *, 0x70) + randomRange(-0x400, 0x400);
            M2C_FIELD(obj, s32 *, 0x70) = newTilt;
            M2C_FIELD(obj, s32 *, 0x18) = newTilt;
            if (newTilt >= 0x4001) {
                M2C_FIELD(obj, s32 *, 0x18) = 0x4000;
            }
            if (M2C_FIELD(obj, s32 *, 0x18) < -0x4000) {
                M2C_FIELD(obj, s32 *, 0x18) = -0x4000;
            }
        } else {
            goto block_9;
        }
    } else {
block_9:
        M2C_FIELD(obj, s32 *, 0x18) = approachS32(0, M2C_FIELD(obj, s32 *, 0x18), 0x200);
    }
    if (M2C_FIELD(obj, s32 *, 0x8C) != 0) {
        if (M2C_FIELD(obj, s32 *, 0x78) != 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xB5);
            M2C_FIELD(obj, s32 *, 0x78) = 0;
        }
        newY = M2C_FIELD(obj, f32 *, 8) - (f32) M2C_FIELD(obj, s32 *, 0x88);
        M2C_FIELD(obj, f32 *, 8) = newY;
        if (newY < (M2C_FIELD(obj, f32 *, 0x44) - gLandTolerance)) {
            M2C_FIELD(gGameState[0], s32 *, 0x6C) = 0x10;
            do { M2C_FIELD(obj, M2C_UNK (**)(void *), 0xA0)(obj); } while (0);
        }
    }
}


