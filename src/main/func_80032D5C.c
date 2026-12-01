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

s32 loadSoundEffect(M2C_UNK);                         /* extern */
extern s32 gComboWinOffAsset;
extern M2C_UNK kPickupImageIds;
extern s32 gComboWinOnAsset;
extern M2C_UNK D_8013FF78;
extern s32 D_8013FF98;
extern s32 D_8013FF9C;

/* Loads the sound effects used by the HUD, pickups and combo window into their global slots. */ void func_80032D5C(void) {
    D_8013FF98 = loadSoundEffect(0xD8F);
    M2C_FIELD(&D_8013FF78, s32 *, 0) = loadSoundEffect(0xD88);
    M2C_FIELD(&D_8013FF78, s32 *, 4) = loadSoundEffect(0xD89);
    M2C_FIELD(&D_8013FF78, s32 *, 8) = loadSoundEffect(0xD8A);
    M2C_FIELD(&D_8013FF78, s32 *, 0xC) = loadSoundEffect(0xD8B);
    M2C_FIELD(&D_8013FF78, s32 *, 0x10) = loadSoundEffect(0xD8C);
    M2C_FIELD(&D_8013FF78, s32 *, 0x14) = loadSoundEffect(0xD8D);
    M2C_FIELD(&D_8013FF78, s32 *, 0x18) = loadSoundEffect(0xD8E);
    M2C_FIELD(&kPickupImageIds, s32 *, 0) = loadSoundEffect(0x1BB);
    M2C_FIELD(&kPickupImageIds, s32 *, 4) = loadSoundEffect(0x1C5);
    D_8013FF9C = loadSoundEffect(0xD84);
    gComboWinOnAsset = loadSoundEffect(0x1EA);
    gComboWinOffAsset = loadSoundEffect(0x1BF);
}

