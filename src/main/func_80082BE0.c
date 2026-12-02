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

void *spawnEffectObj(s32, s32, s32, s32);
void memsetBytes(void *, s32, s32);
void actorSetAnim(s32, s32, s32);
extern s32 D_800B87EC;
extern s32 gComboBeat;
extern s32 gComboActorA;
extern s32 gComboActorB;
extern s32 gComboSlots[];
extern s32 drawComboWindows;
extern s32 drawComboMeter;
extern s32 stepComboBeat;

/* Starts the combo HUD when the combo flag is set: sets the beat, animates the two combo actors, spawns the meter and window effects. */ void func_80082BE0(void *owner) {
    void *fx;

    if (D_800B87EC != 0) {
        gComboBeat = 0x24;
        actorSetAnim(gComboActorA, 0x17B, 0x100);
        actorSetAnim(gComboActorB, 0x18B, 0x100);
        *(s32 **)((s8 *)owner + 0x9C) = &stepComboBeat;
        memsetBytes(gComboSlots, 0, 0x50);
        fx = spawnEffectObj(0x141, 0xA, 0x28, 0);
        *(s32 **)((s8 *)fx + 0x98) = &drawComboMeter;
        *(s32 *)((s8 *)fx + 0x70) = 0;
        *(s32 *)((s8 *)fx + 0x68) = 0xD;
        fx = spawnEffectObj(0x141, 0x8C, 0x28, 0);
        *(s32 **)((s8 *)fx + 0x98) = &drawComboMeter;
        *(s32 *)((s8 *)fx + 0x70) = 1;
        *(s32 *)((s8 *)fx + 0x68) = 0xD;
        fx = spawnEffectObj(0x141, 0, 0, 0);
        *(s32 **)((s8 *)fx + 0x98) = &drawComboWindows;
        *(s32 *)((s8 *)fx + 0x68) = 0xD;
        gComboSlots[2] = 5;
        gComboSlots[12] = 5;
    }
}

