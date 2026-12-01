#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 acc;
    s32 n;
    s32 pad;
    u8 b[8];
    s16 h[8];
} Rec;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Info;
typedef struct {
    u8 pad0[4];
    f32 x;
    u8 pad8[0x64 - 0x8];
    s32 timer;
    u8 pad68[0x9C - 0x68];
    void *cb;
} Obj;

s32 getComboStageIndex(void);
s32 loadSoundByIndex(s32);
s32 loadSoundEffect(s32);
f32 approachF32(f32, f32, f32);
void actorSetAnim(s32, s32, s32);
void updateComboInput(s32);
s32 getComboType(void);
void spawnComboEffect(s32);
void comboWinUpdate(Obj *);
extern Info gComboDefs[];
extern s32 gCamSpeedScale;
extern s32 gComboBeat;
extern s32 gComboActorA;
extern Rec gComboSlots[];
extern Obj *gComboObj;
extern s32 gComboMissCount;
extern s32 gComboHitCount;
extern s32 func_80085F58;

/* Per-beat callback for the combo minigame: moves the combo object, advances the beat counter, judges each hit window (hit: play anim/effect and advance the stage; miss: play miss anim), and switches to the win or fail callback when done. */ void func_8008626C(Obj *obj)
{
    char buf[32];
    s32 stageCount;
    s32 beatPhase;
    s32 nextStep;

    stageCount = getComboStageIndex() + 1;
    loadSoundByIndex(0xE33);
    gComboObj->x = approachF32(140.0f, gComboObj->x, 4.0f);
    gComboBeat += gCamSpeedScale;
    beatPhase = gComboBeat % 144;
    updateComboInput(0);
    if (beatPhase / 2 == 18) {
        gComboMissCount++;
        if (gComboSlots[0].pad != 0) {
            gComboHitCount++;
            actorSetAnim(gComboActorA, gComboDefs[getComboType()].b, 0x100);
            nextStep = gComboDefs[getComboType()].a;
            gComboSlots[0].pad = 0;
            gComboSlots[0].b[0] = 0;
            gComboSlots[0].b[1] = 0;
            gComboSlots[0].b[2] = 0;
            gComboSlots[0].b[3] = 0;
            gComboSlots[0].b[4] = 0;
            gComboSlots[0].b[5] = 0;
            gComboSlots[0].n = nextStep;
            gComboSlots[0].type++;
            spawnComboEffect(loadSoundEffect(0x150));
            if (gComboSlots[0].type >= stageCount) {
                obj->cb = (void *)comboWinUpdate;
                gComboSlots[0].type = 0;
                obj->timer = 100;
            }
            gComboSlots[0].n = gComboDefs[getComboType()].a;
            gComboMissCount = 0;
        } else {
            actorSetAnim(gComboActorA, 0x16B, 0x100);
            spawnComboEffect(loadSoundEffect(0x192));
        }
    }
    if (gComboMissCount >= 4) {
        obj->cb = &func_80085F58 + 2;
        spawnComboEffect(loadSoundEffect(0x201));
        actorSetAnim(gComboActorA, 0x179, 0x100);
    }
}

