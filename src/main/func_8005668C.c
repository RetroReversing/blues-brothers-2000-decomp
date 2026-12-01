#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct G G;
struct G {
    u8 p0[0x10]; s32 f10; u8 p1[0x54]; s32 f68; u8 p2[0x10]; s32 sceneState; u8 p3[8]; s32 initialized; u8 p4[0x1C]; G *linked;
};
extern f32 getCameraTargetDist(G *, f32, s32);
extern s32 loadSoundByIndex(s32);
extern void setStoryDialogFlag(s32);
extern s32 startStoryDialog(s32, void *, G *);
extern s32 findActorByKey(s32, s32);
extern void gameFlagOp(s32, s32);
extern void animStepKeys(G *);
extern void playFrogMouthSound(G *);
extern u8 D_80008398[];
extern u8 D_800083A0[];
extern u8 D_800083A8[];
extern u8 D_800BCFED;

/* Runs the oldman/marco dialog scene: starts the first talk when the player gets within 400 units, then steps the scene through its states as the actors leave. */
void func_8005668C(G *scene) {
    f32 distToTarget;
    f32 triggerRadius;
    s32 state;
    s32 dialogId;
    s32 nextState;
    G *linkedScene;

    if (scene->initialized == 0) {
        linkedScene = scene->linked;
        scene->initialized = 1;
        if (linkedScene != NULL) {
            linkedScene->f10 = scene->f10;
            linkedScene->f68 = 4;
        }
    }
    triggerRadius = 400.0f;
    distToTarget = getCameraTargetDist(scene, triggerRadius, 0);
    dialogId = loadSoundByIndex(0xE99);
    if (scene->sceneState == 0) {
        if (distToTarget < triggerRadius) {
            setStoryDialogFlag(0x568);
            if (startStoryDialog(dialogId, D_80008398, scene) != 0) {
                scene->sceneState = 1;
            }
        }
    }
    state = scene->sceneState;
    if ((state == 1) && (findActorByKey(0x801, 0) == 0)) {
        if (D_800BCFED == state) {
            gameFlagOp(0x200, 0x1F);
            startStoryDialog(dialogId, D_800083A0, scene);
            nextState = 2;
        } else {
            startStoryDialog(dialogId, D_800083A8, scene);
            nextState = 3;
        }
        scene->sceneState = nextState;
    }
    if (scene->sceneState == 2) {
        if (findActorByKey(0x801, 0) == 0) {
            scene->sceneState = 5;
        }
    }
    if ((scene->sceneState == 3) && (findActorByKey(0x801, 0) == 0)) {
        scene->sceneState = 5;
    }
    animStepKeys(scene);
    animStepKeys(scene->linked);
    playFrogMouthSound(scene);
}

