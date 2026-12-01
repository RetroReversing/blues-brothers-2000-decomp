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

M2C_UNK updateCameraTrack(void *);                      /* extern */
s32 packDrawFlags(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
extern f32 D_80000820;

/* Spawns a debris piece effect at the source position, if one is given, with random spin and speed and a 1000-tick lifetime. */ void *func_800140D0(void *source) {
    void *piece;

    piece = spawnImageEffect(0x95);
    M2C_FIELD(piece, M2C_UNK (**)(void *), 0x9C) = updateCameraTrack;
    M2C_FIELD(piece, s32 *, 0x58) = packDrawFlags(1, 1, 0, 3, 0, 0, 1, 0);
    if (source != NULL) {
        M2C_FIELD(piece, f32 *, 4) = (f32) M2C_FIELD(source, f32 *, 4);
        M2C_FIELD(piece, f32 *, 8) = (f32) M2C_FIELD(source, f32 *, 8);
        M2C_FIELD(piece, f32 *, 0xC) = (f32) M2C_FIELD(source, f32 *, 0xC);
    }
    syncActorPrevPos(piece);
    M2C_FIELD(piece, f32 *, 0x44) = (f32) (M2C_FIELD(piece, f32 *, 0x44) + D_80000820);
    M2C_FIELD(piece, s32 *, 0x74) = (s32) (randomRange(0, 0x200) + 0x400);
    M2C_FIELD(piece, s32 *, 0x78) = (s32) (randomRange(0, 0x200) + 0x200);
    M2C_FIELD(piece, s32 *, 0x64) = 0x3E8;
    M2C_FIELD(piece, s32 *, 0x7C) = 0x64;
    updateCameraTrack(piece);
    return piece;
}

