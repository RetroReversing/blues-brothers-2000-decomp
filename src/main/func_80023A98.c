#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 loadSoundEffect();
extern char soundSlotTable[];

/* Loads sound effect effectId and stores it with slotParam into the 16-byte entry of soundSlotTable at slotIndex; returns 1. */ s32 func_80023A98(s32 slotIndex, s32 effectId, s32 slotParam) {
    void *slot;
    void *slotTable;
    s32 sfxHandle;

    sfxHandle = loadSoundEffect(effectId);
    slotTable = soundSlotTable;
    slot = slotTable + slotIndex * 0x10;
    M2C_FIELD(slot, s32 *, 0) = sfxHandle;
    M2C_FIELD(slot, s32 *, 0xC) = slotParam;
    return 1;
}

