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

s32 findActorByKey(M2C_UNK, M2C_UNK);                /* extern */
s32 loadSoundEffect(M2C_UNK);                         /* extern */
M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK spawnComboEffect(s32);                         /* extern */
extern M2C_UNK gComboSlots;
extern void *gComboObj;
extern s32 gComboMissCount;
extern s32 gComboWinCount;
extern M2C_UNK comboBeatUpdate;

/* Starts a combo round if no combo actor (key 0x800) exists: spawns the combo effect, installs the beat update, and clears the combo slots and counters. */ void func_800864B8(void *actor) {
    if (findActorByKey(0x800, 0) == 0) {
        spawnComboEffect(loadSoundEffect(0x21C));
        M2C_FIELD(actor, M2C_UNK **, 0x9C) = &comboBeatUpdate;
        memsetBytes(&gComboSlots, 0, 0x50);
        M2C_FIELD(&gComboSlots, s32 *, 8) = 5;
        gComboMissCount = 0;
        gComboWinCount = 0;
        M2C_FIELD(gComboObj, s32 *, 0x68) = 0xE;
    }
}

