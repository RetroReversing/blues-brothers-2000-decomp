#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    char pad0[4];
    f32 x4;
    char pad8[0x10 - 0x8];
    s32 x10;
    char pad14[0x64 - 0x14];
    s32 x64;
    s32 x68;
    char pad6C[0x9C - 0x6C];
    void *fn9C;
    char padA0[0xD0 - 0xA0];
    s32 xD0;
    char padD4[0xDC - 0xD4];
    f32 xDC;
} Obj;

typedef struct Slot {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    u8 x10[6];
} Slot;

typedef struct Pair {
    s32 x0;
    s32 x4;
    s32 x8;
} Pair;

typedef struct Name {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
} Name;

s32 loadSoundEffect(s32);
s32 loadSoundByIndex(s32);
void sendAudioCommand(s32, s32);
f32 approachF32(f32, f32, f32);
void actorSetAnim(void *, s32, s32);
void startStoryDialog(s32, char *, void *);
s32 getComboStageIndex(void);
void updateComboInput(s32);
void spawnComboEffect(s32);
int sprintf(char *, const char *, ...);
extern char func_80085F58[];
void showComboStageDialog(void);
void updateComboStage(void);

extern char D_80009B40[];
extern char D_80009B54[];
extern f32 D_80009B5C;
extern f64 D_80009B60;
extern f64 D_80009B68;
extern f64 D_80009B70;
extern f64 D_80009B78;
extern Name gComboStageInfo[];
extern Pair gComboDefs[];
extern s32 gComboWinTargets[];
extern u8 gCamSpeedScale[];
extern u8 gComboBeat[];
extern u8 gComboActorA[];
extern u8 gComboActorB[];
extern Slot gComboSlots;
extern u8 gComboObj[];
extern u8 gComboMissCount[];
extern u8 gComboHitCount[];

/* Per-frame controller for a combo round: runs combo input, plays the beat animation, and shows the win or fail text when the round ends. */ void func_8008662C(Obj *owner) {
    char buf[0x20];
    s32 stage;
    s32 fontId;
    s32 beatPhase;
    f64 animTime;

    stage = getComboStageIndex();
    fontId = loadSoundByIndex(0xE33);
    (*(Obj * *)gComboObj)->x4 = approachF32(D_80009B5C, (*(Obj * *)gComboObj)->x4, 4.0f);
    (*(s32 *)gComboBeat) += (*(s32 *)gCamSpeedScale);
    beatPhase = (*(s32 *)gComboBeat) % 144;
    updateComboInput(0);
    if (beatPhase / 2 == 18) {
        (*(s32 *)gComboMissCount)++;
        if ((*(s32 *)gComboMissCount) != 1) {
            if (gComboSlots.xC != 0) {
                (*(s32 *)gComboHitCount)++;
                actorSetAnim((*(Obj * *)gComboActorA), gComboDefs[gComboSlots.x0].x4, 0x100);
                gComboSlots.x8 = gComboDefs[stage].x0;
                gComboSlots.xC = 0;
                gComboSlots.x10[0] = 0;
                gComboSlots.x10[1] = 0;
                gComboSlots.x10[2] = 0;
                gComboSlots.x10[3] = 0;
                gComboSlots.x10[4] = 0;
                gComboSlots.x10[5] = 0;
                spawnComboEffect(loadSoundEffect(0x150));
            } else {
                spawnComboEffect(loadSoundEffect(0x192));
                actorSetAnim((*(Obj * *)gComboActorA), 0x16B, 0x100);
            }
        }
    }
    if ((*(s32 *)gComboHitCount) >= 3) {
        if (gComboWinTargets[stage] == 0) {
            owner->fn9C = func_80085F58 + 8;
            spawnComboEffect(loadSoundEffect(0x202));
            sprintf(buf, D_80009B40, gComboStageInfo[stage].x8);
            startStoryDialog(fontId, buf, owner);
            (*(Obj * *)gComboObj)->x68 = -1;
            actorSetAnim((*(Obj * *)gComboActorA), 0x178, 0x100);
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x78);
            return;
        }
        owner->x64 = 100;
        owner->fn9C = showComboStageDialog;
        return;
    }
    if ((*(s32 *)gComboMissCount) >= 7) {
        sprintf(buf, D_80009B54, gComboStageInfo[stage].x8);
        startStoryDialog(fontId, buf, owner);
        owner->fn9C = updateComboStage;
        actorSetAnim((*(Obj * *)gComboActorA), 1, 0x100);
        (*(Obj * *)gComboActorB)->x10 = -0x4000;
        actorSetAnim((*(Obj * *)gComboActorB), 0x18C, 0x100);
        (*(Obj * *)gComboActorB)->x10 = 0x8000;
        (*(Obj * *)gComboObj)->x68 = -1;
        return;
    }
    if ((*(Obj * *)gComboActorB)->xD0 == 0x18B) {
        animTime = (*(Obj * *)gComboActorB)->xDC;
        if ((D_80009B60 <= animTime && animTime < D_80009B68) || (D_80009B70 <= animTime && animTime < D_80009B78)) {
            getComboStageIndex();
        }
    }
}

