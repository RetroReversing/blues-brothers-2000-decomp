#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void *spawnEffectObj(int,int,int,int);
extern int loadSoundEffect(int);
extern float D_8000123C;
extern int drawRingEffect;
extern int updateRingSpin;
/* Spawns a white ring effect with its draw and update handlers and sound; if a source actor is given, places the ring at its position raised by 100 units. */ void *func_80030B90(void *source) {
    void *effect;
    float yLift;
    effect = spawnEffectObj(1, 0, 0, 0);
    *(void **)((s8*)effect+0x98) = &drawRingEffect;
    *(int *)((s8*)effect+0x70) = 0xC8;
    *(int *)((s8*)effect+0x78) = 0xFFFFFF;
    *(int *)((s8*)effect+0x5C) = 0xFF;
    *(int *)((s8*)effect+0x60) = loadSoundEffect(0x212);
    *(void **)((s8*)effect+0x9C) = &updateRingSpin;
    if (source != 0) {
        *(float*)((s8*)effect+4)=*(float*)((s8*)source+4);
        yLift = 100.0f;
        *(float*)((s8*)effect+8)=*(float*)((s8*)source+8)+yLift;
        *(float*)((s8*)effect+0xC)=*(float*)((s8*)source+0xC);
    }
    return effect;
}

