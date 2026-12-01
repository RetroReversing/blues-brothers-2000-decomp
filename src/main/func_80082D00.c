#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 loadSoundEffect(s32);
void memsetBytes(void *, s32, s32, void *);
void sendAudioCommand(s32, void *);
void resetMainCameraRig(void);
void actorSetAnim(s32, s32, s32);
void fillComboSlots(void);
void spawnComboEffect(s32);
void setSceneFlagOn(void);
void initComboHud(void);
void updateSplineSpeed(void);

typedef struct Obj {
    char pad0[0x70];
    s32 x70;
    s32 x74;
    char pad78[0x80 - 0x78];
    s32 x80;
    char pad84[0x9C - 0x84];
    void (*fn9C)(void);
    char padA0[0xAC - 0xA0];
    f32 xAC;
    f32 xB0;
    f32 xB4;
} Obj;

extern Obj *gCameraRig;
extern s32 gComboCamOffset;
extern s32 D_800B87EC;
extern s32 gSplinePointCount[];
extern s32 gComboActorA;
extern s32 gComboActorB;
extern s32 gComboSlots[];
extern s32 gComboWinCount;

/* Ends a combo round for the winning actor: spawns the win effect for its score (0-4), clears the combo state and sets both fighters' animations and the camera spline for the finish. */ void func_80082D00(Obj *winner) {
    if (winner->x80 == 0) {
        spawnComboEffect(loadSoundEffect(0x21C));
    }
    if (winner->x80 == 1) {
        spawnComboEffect(loadSoundEffect(0x21D));
    }
    if (winner->x80 == 2) {
        spawnComboEffect(loadSoundEffect(0x21E));
    }
    if (winner->x80 == 3) {
        spawnComboEffect(loadSoundEffect(0x21F));
    }
    if (winner->x80 == 4) {
        spawnComboEffect(loadSoundEffect(0x220));
    }
    gComboWinCount = winner->x80;
    fillComboSlots();
    gComboCamOffset = 0;
    D_800B87EC = 0;
    sendAudioCommand(4, 0);
    sendAudioCommand(0x1F, 0);
    sendAudioCommand(0x16, setSceneFlagOn);
    sendAudioCommand(0x1E, 0);
    winner->fn9C = initComboHud;
    actorSetAnim(gComboActorA, 0x18A, 0x100);
    actorSetAnim(gComboActorB, 0x19A, 0x100);
    resetMainCameraRig();
    gCameraRig->fn9C = updateSplineSpeed;
    gCameraRig->x74 = 0;
    gCameraRig->x70 = 1;
    gCameraRig->xB4 = gSplinePointCount[1] / 2;
    gCameraRig->xB0 = gSplinePointCount[gCameraRig->x70] / 2;
    gCameraRig->xAC = gSplinePointCount[gCameraRig->x70] / 2;
    memsetBytes(gComboSlots, 0, 0x50, gCameraRig);
}

