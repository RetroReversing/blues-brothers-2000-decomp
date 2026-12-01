#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct ObjM5 {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x70 - 0x10];
    s32 f70;
    u8 pad74[0x7C - 0x74];
    s32 f7C;
    u8 pad80[0x9C - 0x80];
    void *f9C;
} ObjM5;

s32 updateDistanceCull(ObjM5 *);
void animStepKeys(ObjM5 *);
f32 actorDistToCamTarget(ObjM5 *, void *);
ObjM5 *loadSoundByIndex(s32);
void setStoryDialogFlag(s32);
void startStoryDialog(ObjM5 *, char *, ObjM5 *);
ObjM5 *findActorByKey(s32, s32);
s32 isPickupGroupComplete(s32);
void setScreenFade(s32, s32);
s32 cameraGetMode(void);
void updateFadeOutTransition(void);
void updateMarcoLeave(void);
extern s32 gMarcoFlags;
extern u8 gCamModeVisited[];
extern char D_800083B4[];
extern char D_800083BC[];
extern char D_800083C4[];
extern char D_800083CC[];
extern char D_800083D4[];

/* Per-frame state machine for the Marco character: once the camera target gets close it starts the intro dialog, then picks a follow-up dialog from the collected flags, and finally marks the camera mode as visited and moves the pose target to Marco's position. */ void func_800568B4(ObjM5 *marco) {
    f32 camDist;
    ObjM5 *dialogActor;
    ObjM5 *poseTarget;

    if (updateDistanceCull(marco) != 0) {
        return;
    }
    animStepKeys(marco);
    camDist = actorDistToCamTarget(marco, &marco->pad10);
    dialogActor = loadSoundByIndex(0xE6F);
    switch (marco->f7C) {
        case 0:
            if (camDist < 1000.0f) {
                setStoryDialogFlag(0x56B);
                startStoryDialog(dialogActor, D_800083B4, marco);
                marco->f7C = 1;
            }
            break;
        case 1:
            if (findActorByKey(0x801, 0) == NULL) {
                if (isPickupGroupComplete(0) != 0 && isPickupGroupComplete(1) != 0 && isPickupGroupComplete(2) != 0 && isPickupGroupComplete(3) != 0) {
                    startStoryDialog(dialogActor, D_800083BC, marco);
                    marco->f7C = 2;
                } else {
                    startStoryDialog(dialogActor, D_800083C4, marco);
                    marco->f7C = 3;
                }
            }
            break;
        case 2:
            if (findActorByKey(0x801, 0) == NULL) {
                if ((gMarcoFlags & 0xF) == 0xF) {
                    startStoryDialog(dialogActor, D_800083CC, marco);
                    marco->f7C = 4;
                } else {
                    startStoryDialog(dialogActor, D_800083D4, marco);
                    marco->f7C = 3;
                }
            }
            break;
        case 3:
            if (findActorByKey(0x801, 0) == NULL) {
                marco->f9C = updateFadeOutTransition;
                setScreenFade(1, 0);
                marco->f70 = 2;
            }
            break;
        case 4:
            if (findActorByKey(0x801, 0) == NULL) {
                gCamModeVisited[cameraGetMode()] = 1;
                marco->f9C = updateMarcoLeave;
                poseTarget = findActorByKey(0x13C, 0);
                if (poseTarget != NULL) {
                    poseTarget->x = marco->x;
                    poseTarget->y = marco->y;
                    poseTarget->z = marco->z;
                }
            }
            break;
        case 5:
            break;
    }
}

