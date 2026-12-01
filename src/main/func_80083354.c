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

s32 checkComboWindow();
extern char gComboSlots[];

/* Records one more hit in a player's combo slot, then re-checks the combo window; the slot is only advanced while its done flag is clear. */ void func_80083354(s32 player) {
    char *__base_D_801719E0;
    s32 slotOffset;
    void *slot;

    __base_D_801719E0 = gComboSlots;
    slotOffset = player * 0x28;
    slot = slotOffset + __base_D_801719E0;
    if (M2C_FIELD(slot, s32 *, 0xC) == 0) {
        M2C_FIELD((M2C_FIELD(slot, s32 *, 8) + slotOffset + __base_D_801719E0), s8 *, 0x10) = 1;
        M2C_FIELD(((M2C_FIELD(slot, s32 *, 8) * 2) + slotOffset + __base_D_801719E0), s16 *, 0x18) = 0xFF;
        M2C_FIELD(slot, s32 *, 8) += 1;
        M2C_FIELD(slot, s32 *, 0xC) = checkComboWindow(player, slotOffset, __base_D_801719E0);
    }
}

