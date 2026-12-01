#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Actor64130 {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    s32 unk10;
    u8 pad14[0x50 - 0x14];
    s32 unk50;
    u8 pad54[0x5C - 0x54];
    s32 unk5C;
    u8 pad60[0x64 - 0x60];
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x70 - 0x6C];
    s32 unk70;
    u8 pad74[0x7C - 0x74];
    s32 unk7C;
    u8 pad80[0x90 - 0x80];
    s32 unk90;
    u8 pad94[0x9C - 0x94];
    void (*unk9C)(struct Actor64130 *);
    void (*unkA0)(struct Actor64130 *);
    u8 padA4[0xC0 - 0xA4];
    s32 unkC0;
} Actor64130;

s32 cameraGetMode(void);
s32 gameFlagOp(s32, s32);
void spawnEffectObj(s32, s32, s32, s32);
Actor64130 *findActorByKey(s32, s32);
s32 loadSoundByIndex(s32);
s32 wrapAngle16(s32);
s32 tickActorTimerExpired(Actor64130 *);
void syncActorPrevPos(Actor64130 *);
void updateCameraOrbitMode(Actor64130 *);
void updatePlayerControl(Actor64130 *);
void animStepKeys(Actor64130 *);
void actorSetAnim(Actor64130 *, s32, s32);
s32 getActorValueByKey(s32);
s32 getActorValueD0ByKey(s32);
void setActorState(s32, s32);
s32 *spawnElroomCameraActor(s32);
void setStoryDialogFlag(s32);
s32 startStoryDialog(s32, char *, Actor64130 *);
Actor64130 *spawnElroomGuardActor(Actor64130 *);
Actor64130 *spawnCutsceneActor(void);
void freeSoundObject(Actor64130 *);
void armElroomActor(void);
void updateElroomActor(Actor64130 *);
void actorUpdateGrounded(Actor64130 *);
void updateProximityHeight(Actor64130 *);
extern u8 D_80023080[];
extern s32 gWipeHeight;
extern s32 gPauseAllowed;
extern Actor64130 *gCameraRig;
extern u8 gCamModeVisited[];
extern Actor64130 *gPlayerActor;
extern s32 gPadPressed;

/* Runs the Elroom intro cutscene as a numbered state machine stored in scene->unk7C. */ void func_80064130(Actor64130 *scene) {
    Actor64130 *actor;

    if (scene->unk7C != -1) {
        gWipeHeight = 30;
        gPauseAllowed = 0;
    }
    switch (scene->unk7C) {
    case 0:
        actor = findActorByKey(0x140, 0);
        if (actor != NULL) {
            actor->unk9C = (void *)D_80023080;
            actor->unk68 = -1;
        }
        gCameraRig->unk9C = updateCameraOrbitMode;
        actor = findActorByKey(0x11E, 0);
        if (actor == NULL) {
            break;
        }
        gCameraRig->unk9C = updateCameraOrbitMode;
        gCameraRig->x = actor->x;
        gCameraRig->y = actor->y;
        gCameraRig->z = actor->z;
        gCameraRig->unkC0 = 0;
        syncActorPrevPos(gCameraRig);
        gCameraRig->unk9C(gCameraRig);
        gPlayerActor->unk10 = wrapAngle16(gCameraRig->unk10 + 0x8000);
        scene->unk7C++;
        if (gameFlagOp(0x100, 0x3E) == 0) {
            break;
        }
        scene->unk7C = -1;
        gWipeHeight = 0;
        gPauseAllowed = 1;
        if (gCamModeVisited[cameraGetMode()] == 0) {
            armElroomActor();
        }
        goto tail;
    case 1:
        scene->unk90 = 0;
        scene->unk7C++;
        gPlayerActor->unk68 = -1;
        gPlayerActor->unk9C = animStepKeys;
        spawnEffectObj(0x801, 0, 0, 0);
        break;
    case 2:
        *spawnElroomCameraActor(0) = 0x13D;
        setActorState(0x13D, 2);
        scene->unk7C++;
        break;
    case 3:
        if (getActorValueByKey(0x13D) != 1) {
            break;
        }
        actor = spawnCutsceneActor();
        actor->unk64 = 3000;
        actor->unkA0 = freeSoundObject;
        scene->unk64 = 1000;
        scene->unk7C++;
        actor->unk5C = 10;
        actor->unk70 = 4;
        break;
    case 4:
        scene->unk90++;
        if (tickActorTimerExpired(scene) != 0 || (gPadPressed & 0x9000)) {
            if (scene->unk90 >= 11) {
                gPadPressed = 0;
                actor = findActorByKey(0x13E, 0);
                if (actor != NULL) {
                    actor->unk70 = -8;
                }
                setActorState(0x13D, 3);
                scene->unk7C++;
            }
        }
        if (scene->unk90 >= 101) {
            scene->unk90 = 100;
        }
        break;
    case 5:
        if (getActorValueByKey(0x13E) == -1 && getActorValueByKey(0x13D) == 7) {
            scene->unk7C++;
        }
        actor = findActorByKey(0x801, 0);
        if (actor != NULL) {
            actor->unkA0(actor);
        }
        break;
    case 6:
        gPlayerActor->unk0 = 3;
        gPlayerActor->unk50 = 0;
        gPlayerActor->unk90 = 1;
        if (startStoryDialog(loadSoundByIndex(0xE39), "elroom_start", gPlayerActor) != 0) {
            scene->unk7C++;
        }
        break;
    case 7:
        if (findActorByKey(0x801, 0) == NULL) {
            scene->unk7C++;
        }
        break;
    case 8:
        scene->unk7C++;
        if (findActorByKey(0x11E, 0) == NULL) {
            break;
        }
        setActorState(0x13D, 5);
        actor = spawnElroomGuardActor(gPlayerActor);
        actor->unk9C = actorUpdateGrounded;
        actor->x = -3.0f;
        actor->y = 53.0f;
        actor->z = -1000.0f;
        actorSetAnim(actor, 0xDF, 0x100);
        actor->unk10 = 0;
        actor->unk0 = 0x13D;
        break;
    case 9:
        if (getActorValueD0ByKey(0x13D) != 0xDE) {
            break;
        }
        setStoryDialogFlag(0x569);
        startStoryDialog(loadSoundByIndex(0xE39), "guard", gPlayerActor);
        scene->unk7C++;
        break;
    case 10:
        if (findActorByKey(0x801, 0) == NULL) {
            scene->unk7C++;
        }
        break;
    case 11:
        actor = findActorByKey(0x13D, 0);
        actor->unk10 = 0x8000;
        actor->unk9C = updateElroomActor;
        actor->unk64 = 50;
        scene->unk64 = 500;
        scene->unk7C++;
        break;
    default:
        if (tickActorTimerExpired(scene) == 0) {
            break;
        }
        setActorState(0x13D, 4);
    tail:
        scene->unk9C = (void *)D_80023080;
        gPlayerActor->unk9C = updatePlayerControl;
        gPlayerActor->unk68 = 3;
        gPlayerActor->unk10 = 0x8000;
        gameFlagOp(0x200, 0x3E);
        gPauseAllowed = 1;
        gCameraRig->unk9C = updateProximityHeight;
        gCameraRig->x = -881.0f;
        gCameraRig->z = 58.0f;
        gCameraRig->y = 684.0f;
        syncActorPrevPos(gCameraRig);
        syncActorPrevPos(gCameraRig);
        break;
    }
}

