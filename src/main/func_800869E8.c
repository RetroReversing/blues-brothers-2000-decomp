#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 f0;
    f32 f4;
    u8 pad8[8];
    s32 f10;
    u8 pad14[0x60];
    s32 f74;
    u8 pad78[0x24];
    void *f9C;
} Obj;
typedef struct Rec {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s8 f10, f11, f12, f13, f14, f15;
} Rec;
void loadSoundByIndex(s32);
void memsetBytes(void *, s32, s32);
f32 approachF32(f32, f32, f32);
void actorSetAnim(Obj *, s32, s32);
s32 getComboStageIndex(void);
extern s32 gComboDefs[];
extern s32 gCamSpeedScale;
extern s32 gComboBeat;
extern Obj *gComboActorA;
extern Obj *gComboActorB;
extern Rec gComboSlots;
extern Obj *gComboObj;
extern s32 gComboMissCount;
extern s32 gComboHitCount;
void updateComboRound(void);

/* Waits for the combo beat timer to pass the stage delay, then starts the round with the first beat from the stage table. */ void func_800869E8(Obj *stage) {
    s32 stageIndex;
    s32 firstBeat;
    s32 buf[8];

    stageIndex = getComboStageIndex();
    loadSoundByIndex(0xE33);
    gComboObj->f4 = approachF32(20.0f, gComboObj->f4, 4.0f);
    gComboBeat += gCamSpeedScale;
    if (stage->f74 + 0x120 < gComboBeat) {
        gComboBeat = 0;
        actorSetAnim(gComboActorA, 0x16B, 0x100);
        gComboActorA->f10 = 0x8000;
        actorSetAnim(gComboActorB, 0x18B, 0x100);
        gComboHitCount = 0;
        gComboMissCount = 0;
        gComboActorB->f10 = 0x4000;
        stage->f9C = updateComboRound;
        memsetBytes(&gComboSlots, 0, 0x50);
        gComboSlots.f0 = stageIndex;
        firstBeat = gComboDefs[stageIndex * 3];
        gComboSlots.f10 = 0;
        gComboSlots.f11 = 0;
        gComboSlots.f12 = 0;
        gComboSlots.f13 = 0;
        gComboSlots.f14 = 0;
        gComboSlots.f15 = 0;
        gComboSlots.f8 = firstBeat;
    }
}

