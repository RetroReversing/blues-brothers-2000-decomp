#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 acc;
    s32 step;
    s32 done;
    u8 hit[8];
    s16 flash[8];
} ComboSlot;

typedef struct {
    s32 startStep;
    s32 sound;
    s32 meterGain;
} ComboDef;

extern ComboSlot gComboSlots[];
extern s32 gBrotherActorTypes[];
extern s32 gComboWinCount;
extern s32 D_80171994;
extern s32 gComboBeat;
extern ComboDef gComboDefs[];
s32 *getComboSequence(s32, s32, s32);

/* Checks one player's combo slot on each beat. Returns 1 and adds the combo's meter gain when the
 * slot is finished; otherwise rolls the slot back to its start step if the beat is outside the window, and returns 0. */
s32 func_800833D0(s32 player)
{
    s32 *seq;
    s32 phase;
    ComboSlot *slot;
    ComboSlot *slots;
    s32 step;

    seq = getComboSequence(gComboSlots[player].type, gBrotherActorTypes[player], gComboWinCount);
    phase = gComboBeat % 144;
    if (D_80171994 == 0 && player == 1) {
        slot = &gComboSlots[1];
        if (seq[slot->step] != 0) {
            goto end;
        }
        slot->acc += gComboDefs[slot->type].meterGain;
        return 1;
    }
    slots = gComboSlots;
    slot = slots + player;
    if (seq[slot->step] != 0) {
        goto end;
    }
    if ((u32)(phase - 30) >= 100) {
        slot->acc += gComboDefs[slot->type].meterGain;
        return 1;
    }
    slot->step--;
    gComboSlots[player].flash[slot->step] = 0x76;
    gComboSlots[player].hit[slot->step] = 0;
    for (step = slot->step; step > 0; step--) {
        gComboSlots[player].flash[step] = 0;
    }
    for (step = gComboSlots[player].step; step > 0; step--) {
        gComboSlots[player].flash[step] = 0x76;
        gComboSlots[player].hit[step] = 0;
    }
    gComboSlots[player].step = gComboDefs[gComboSlots[player].type].startStep;
end:
    return 0;
}

