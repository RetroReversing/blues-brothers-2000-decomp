#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj Obj;
void resetChaserCamState(Obj *);
Obj *spawnEffectObj(s32, s32, s32, s32);
s32 loadSoundEffect(s32);
void sendAudioCommand(s32, s32);
s32 tickActorTimerExpired(Obj *);
void initCameraForMode(void);
void beginCaughtAnim(Obj *);
void renderActorModel(Obj *);
s32 advanceAnimFrame(Obj *);
void actorSetAnim(Obj *, s32, s32);
void updateModelBoneActors(Obj *);
void updateCameraView();
extern char func_80023078[];
void drawCaughtMessage();
void chaserWaitFadeStep();
void func_8003C37C(Obj *chaser);
struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ u8 pad4[0x10];
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ u8 pad1C[0x18];
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ s32 f3C;
    /* 0x40 */ u8 pad40[0x1C];
    /* 0x5C */ s32 f5C;
    /* 0x60 */ u8 pad60[4];
    /* 0x64 */ s32 f64;
    /* 0x68 */ s32 f68;
    /* 0x6C */ s32 f6C;
    /* 0x70 */ u8 pad70[0x28];
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
    /* 0xA0 */ u8 padA0[0x20];
    /* 0xC0 */ u32 fC0;
};
extern s32 gPickupMax;
extern Obj *gCameraRig;
extern s32 D_800B4D2C;
extern s32 gPauseAllowed;
extern s32 gCamSnapPending;
typedef struct { s32 f0; s32 pad[4]; s32 f14; } S0E0;
extern S0E0 gStageClock;
extern s32 D_80140228;
extern s32 D_80140244;

/* One step of the caught-chaser sequence: plays the caught animation, then restores
 * the camera and pickup state and spawns the closing effect. */
void func_8003C37C(Obj *chaser) {
    Obj *effect;

    switch (chaser->fC0) {
    case 0:
        actorSetAnim(chaser, 0x16, 0x100);
        chaser->f9C = func_8003C37C;
        chaser->f0 = 0x101;
        chaser->fC0++;
        break;
    case 1:
        if (advanceAnimFrame(chaser) != 0) {
            chaser->fC0++;
        }
        break;
    case 2:
        D_80140228 = 0;
        chaser->f98 = updateModelBoneActors;
        chaser->f64 = 150;
        chaser->fC0++;
        break;
    case 3:
        chaser->f68 = -1;
        chaser->f98 = renderActorModel;
        if (tickActorTimerExpired(chaser) != 0) {
            chaser->fC0++;
            if (gStageClock.f0 == 0) {
                chaser->fC0++;
            }
        }
        break;
    case 4:
        gCamSnapPending = 1;
        resetChaserCamState(chaser);
        initCameraForMode();
        chaser->f5C = 0xFF;
        chaser->f18 = 0;
        chaser->f14 = 0;
        chaser->f68 = 3;
        chaser->f6C = 0;
        beginCaughtAnim(chaser);
        gPauseAllowed = 1;
        D_800B4D2C = 0;
        gStageClock.f14 = gPickupMax;
        chaser->f3C = 0x100;
        chaser->f38 = 0x100;
        chaser->f34 = 0x100;
        break;
    case 5:
        chaser->f64 = 200;
        chaser->f9C = func_80023078 + 8;
        chaser->f98 = func_80023078 + 8;
        chaser->f68 = -1;
        effect = spawnEffectObj(0x13F, 0, 0, 0);
        effect->f9C = chaserWaitFadeStep;
        effect->f98 = drawCaughtMessage;
        effect->f68 = 0xE;
        effect->f64 = 300;
        gPickupMax = 2;
        gCameraRig->f9C = updateCameraView;
        D_80140244 = loadSoundEffect(0xD9E);
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x13);
        sendAudioCommand(4, 0);
        gPauseAllowed = 0;
        break;
    }
}

