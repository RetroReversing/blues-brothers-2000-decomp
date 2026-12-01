#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void *spawnEffectObj(s32, s32, s32, s32);
void advanceTableEntry(void *, s32);
void seekTableEntry(void *, void (*)(void));
extern s32 levelEndTable;
extern s32 levelEndPhase;
extern void *levelEndObj;
void updateLevelEndState(void);

/* Spawns the level-end effect object and points it at the level-end callback table; the saved phase picks whether it starts at entry 0, seeks the level-end callback, or resets the phase. */ void func_80031724(void) {
    void *fx;
    s32 phase;
    s32 *table;

    fx = spawnEffectObj(4, 0, 0, 0);
    levelEndObj = fx;
    table = &levelEndTable;
    phase = levelEndPhase;
    *(s32 **)((char *)fx + 0x74) = table;
    *(s32 *)((char *)fx + 0x68) = 0xF;
    if (phase == 0) {
        advanceTableEntry(fx, 0);
    } else if (phase == 1) {
        seekTableEntry(fx, updateLevelEndState);
    } else if (phase == 2) {
        seekTableEntry(fx, updateLevelEndState);
    } else if (phase == 3) {
        levelEndPhase = 0;
    }
}

