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

s32 isCameraAtDropHeight(void *);                          /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueSoundReset();                            /* extern */
f32 absF32(f32);                             /* extern */
s32 getDropPointZone();                                /* extern */
M2C_UNK spawnDropPointActor(void *);                      /* extern */
extern f32 D_80008E04;
extern f32 D_80008E08;
extern void *gGameState;
extern void *gPlayerActor;

/* Per-frame drop point: when the camera is close, claims a game state slot and spawns its actor once. */ void func_800690B0(void *dropPoint) {
    f32 dx;
    f32 dy;
    f32 dz;
    s32 claimed;

    claimed = 0;
    if (M2C_FIELD(dropPoint, s32 *, 0x7C) == 0) {
        M2C_FIELD(dropPoint, s32 *, 0x8C) = 0;
        M2C_FIELD(dropPoint, s32 *, 0x7C) = 1;
        M2C_FIELD(dropPoint, s32 *, 0) = 0x101;
        M2C_FIELD(dropPoint, s32 *, 0x90) = getDropPointZone();
        M2C_FIELD(dropPoint, s32 *, 0x58) = packDrawFlags(1, 1, 0, 2, 0, 1, 1, 0);
    }
    if ((M2C_FIELD(dropPoint, s32 *, 0x90) == M2C_FIELD(gGameState, s32 *, 0x90)) && (M2C_FIELD(dropPoint, s32 *, 0x8C) == 0) && (isCameraAtDropHeight(dropPoint) != 0)) {
        dx = absF32(M2C_FIELD(gPlayerActor, f32 *, 4) - M2C_FIELD(dropPoint, f32 *, 4));
        dy = absF32(M2C_FIELD(gPlayerActor, f32 *, 8) - M2C_FIELD(dropPoint, f32 *, 8));
        dz = absF32(M2C_FIELD(gPlayerActor, f32 *, 0xC) - M2C_FIELD(dropPoint, f32 *, 0xC));
        if ((dx < 180.0f) && (dz < 180.0f) && (dy < 100.0f)) {
            if (M2C_FIELD(gGameState, void **, 0x84) == NULL) {
                M2C_FIELD(gGameState, void **, 0x84) = dropPoint;
                claimed = 1;
            }
            if (M2C_FIELD(gGameState, void **, 0x88) == NULL) {
                if (claimed == 0) {
                    M2C_FIELD(gGameState, void **, 0x88) = dropPoint;
                    claimed = 1;
                    goto block_13;
                }
                goto block_15;
            }
block_13:
            if (claimed != 0) {
block_15:
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 7);
                queueSoundReset();
                spawnDropPointActor(dropPoint);
                M2C_FIELD(dropPoint, s32 *, 0x8C) = 1;
            }
        }
    }
}


