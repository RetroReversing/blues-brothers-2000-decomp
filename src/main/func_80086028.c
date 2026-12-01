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
    s32 name;
    s32 c;
    s32 d;
} Entry;
typedef struct {
    u8 pad0[0x64];
    s32 timer;
    s32 unk68;
    u8 pad6C[0x9C - 0x6C];
    void *cb;
} Obj;

s32 getComboStageIndex(void);
s32 loadSoundByIndex(s32);
s32 loadSoundEffect(s32);
void memsetBytes(void *, s32, s32);
void sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(Obj *);
void actorSetAnim(s32, s32, s32);
void startStoryDialog(s32, char *, Obj *);
void fillComboSlots(void);
s32 crossedBeatMark(s32, s32);
void spawnComboEffect(s32);
s32 sprintf(char *, const char *, ...);
extern Entry gComboStageInfo[];
extern s32 gComboWinTargets[];
extern s32 gCamSpeedScale;
extern s32 gComboBeat;
extern s32 gComboActorA;
extern Rec gComboSlots[];
extern Obj *gComboObj;
extern s32 gComboMissCount;
extern s32 gComboWinCount;
extern s32 func_80085F58;

/* Per-beat callback that runs after a combo stage is cleared: each on-beat hit counts toward the stage's win target, plays the matching cheer, and when the target is reached starts the stage's win dialog and hands off to the end-of-stage callback. */ void func_80086028(Obj *obj)
{
    char buf[32];
    s32 stageIndex;
    s32 h;
    s32 beatPhase;

    stageIndex = getComboStageIndex();
    h = loadSoundByIndex(0xE33);
    gComboBeat += gCamSpeedScale;
    beatPhase = gComboBeat % 144;
    if (tickActorTimerExpired(obj) == 0) {
        return;
    }
    if (crossedBeatMark(beatPhase, 0x24) == 0) {
        return;
    }
    gComboSlots[0].type = 0;
    actorSetAnim(gComboActorA, 0x178, 0x100);
    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0x78);
    gComboWinCount++;
    if (gComboWinCount >= gComboWinTargets[stageIndex]) {
        obj->cb = &func_80085F58 + 2;
        spawnComboEffect(loadSoundEffect(0x202));
        sprintf(buf, "%swin", gComboStageInfo[stageIndex].name);
        startStoryDialog(h, buf, obj);
    } else {
        if (gComboWinCount == 1) {
            spawnComboEffect(loadSoundEffect(0x21D));
        }
        if (gComboWinCount == 2) {
            spawnComboEffect(loadSoundEffect(0x21E));
        }
        if (gComboWinCount == 3) {
            spawnComboEffect(loadSoundEffect(0x21F));
        }
        if (gComboWinCount == 4) {
            spawnComboEffect(loadSoundEffect(0x220));
        }
        fillComboSlots();
        memsetBytes(gComboSlots, 0, 0x50);
        gComboSlots[0].n = 5;
        gComboMissCount = 0;
        obj->cb = &func_80085F58 + 26;
        obj->timer = 200;
    }
    gComboObj->unk68 = -1;
}

