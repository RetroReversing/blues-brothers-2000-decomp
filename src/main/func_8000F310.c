#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 cameraGetMode(void);
s32 isChaserCameraModeActive(void *);
void destroyActorsWithKey(s32);
void releaseObjectsInKeyRange(void *, s32, s32);
void *findActorByKey(s32, s32);
void sendAudioCommand(s32, s32);
void setScreenFadeOpaque(void);
void setScreenFade(s32, s32);
void resetFadeState(void);
void actorSetAnim(void *, s32, s32);
void handleStageChange();
void drawCameraModeHints();
extern char func_80023078[];
void updatePlayerControl();
void animStepKeys();
void updatePakMenu();
typedef struct Obj {
    /* 0x00 */ s32 f0;
    /* 0x04 */ u8 pad4[0x4C];
    /* 0x50 */ s32 f50;
    /* 0x54 */ u8 pad54[0x14];
    /* 0x68 */ s32 f68;
    /* 0x6C */ u8 pad6C[0xC];
    /* 0x78 */ s32 f78;
    /* 0x7C */ u8 pad7C[4];
    /* 0x80 */ s32 f80;
    /* 0x84 */ u8 pad84[0xC];
    /* 0x90 */ s32 f90;
    /* 0x94 */ s32 f94;
    /* 0x98 */ void *f98;
    /* 0x9C */ void *f9C;
} Obj;
extern s32 D_800A9550;
extern u32 D_800AA1B4;
extern s32 D_800AB9C8;
extern s32 gPauseAllowed;
extern void *D_800BCFA0;
extern s32 D_800BCFA4;
extern u8 gCamModeVisited[];
extern Obj *gPlayerActor;
extern u8 D_800BD120[];
extern s32 gPadPressed;
extern s32 gFadeAlpha;

/* Camera mode state machine: waits for the camera-idle signal, switches the target's animation and hands control to the camera path, then restores the saved callbacks on exit. */
void func_8000F310(Obj *camActor) {
    Obj *target;

    switch (D_800AA1B4) {
    case 0:
        gPauseAllowed = 0;
        D_800AA1B4 = 1;
        setScreenFade(1, 0);
        break;
    case 1:
        if (gFadeAlpha == 0xFF) {
            destroyActorsWithKey(1);
            releaseObjectsInKeyRange(camActor, 0x100, 0x1031);
            D_800BCFA4 = camActor->f78;
            D_800BCFA0 = camActor->f98;
            if (D_800BD120[cameraGetMode()] == 0 && isChaserCameraModeActive(camActor) != 0) {
                D_800BD120[cameraGetMode()] = 1;
                D_800AB9C8 = 0x1000;
                actorSetAnim(gPlayerActor, 1, 0x100);
                gPlayerActor->f9C = animStepKeys;
                gPlayerActor->f0 = 3;
                gPlayerActor->f50 = 0;
                gPlayerActor->f90 = 1;
                resetFadeState();
                camActor->f98 = drawCameraModeHints;
                D_800AA1B4 = 2;
                target = findActorByKey(6, 0);
                if (target != 0) {
                    target->f68 = -1;
                }
            } else {
                setScreenFadeOpaque();
                D_800AA1B4 = 5;
            }
            gCamModeVisited[cameraGetMode()] = 1;
        }
        break;
    case 2:
        if (gPadPressed & 0x8000) {
            D_800AA1B4 = 3;
        } else if (gPadPressed & 0x4000) {
            setScreenFadeOpaque();
            D_800AA1B4 = 4;
        }
        break;
    case 3:
        camActor->f94 = 1;
        camActor->f98 = updatePakMenu;
        camActor->f9C = func_80023078 + 8;
        D_800A9550 = 1;
        camActor->f80 = 0;
        D_800AA1B4 = 4;
        break;
    case 4:
        target = findActorByKey(6, 0);
        if (target != 0) {
            target->f68 = 0xF;
        }
        D_800AA1B4 = 5;
        break;
    case 5:
        D_800A9550 = 0;
        D_800AB9C8 = 0;
        sendAudioCommand(4, 0);
        sendAudioCommand(0x1F, 0);
        sendAudioCommand(2, 0);
        D_800AA1B4 = 0;
        camActor->f78 = D_800BCFA4;
        camActor->f98 = D_800BCFA0;
        camActor->f9C = handleStageChange;
        gPlayerActor->f9C = updatePlayerControl;
        break;
    }
}
