#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

void *findActorByKey();
s32 loadSoundByIndex();
void *spawnSecondarySparkle();
s32 startStoryDialog();
extern char D_80008C90[];
extern s32 D_800AB408;
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 gPlayerActor;
extern s32 gCamUseHeightTrack;
extern s32 elevatorInitFlag;
extern s32 gCullRange;
extern s32 updateCameraLockZone;

/* Runs the prison-cell intro camera sequence in steps: sets up the camera and fog on first call, hands marked actors to the lock-zone camera, then starts the "cella" story dialog. */ void func_800658FC(void *rig) {
    void *temp_v0;
    void *actor;

    actor = (void *)1;
    if (M2C_FIELD(rig, s32 *, 0xC0) == 0) {
        gCamUseHeightTrack = 1;
        elevatorInitFlag = 0;
        gFogColorR = 0x80;
        gFogColorG = 0x80;
        gFogColorB = 0x80;
        gCullRange = 0x7D0;
        M2C_FIELD(rig, s32 *, 0x7C) = 0;
        M2C_FIELD(rig, s32 *, 0xC0) = 1;
        D_800AB408 = 1;
        M2C_FIELD(rig, s32 *, 0xA8) = 0;
        actor = spawnSecondarySparkle(rig);
        M2C_FIELD(actor, s32 (**)(void *), 0xA0)(actor);
        return;
    }
    if (M2C_FIELD(rig, s32 *, 0x7C) == 0) {
        actor = findActorByKey(0x121, NULL);
        if (actor != NULL) {
            M2C_FIELD(rig, s32 *, 0x7C) += 1;
            do {
                M2C_FIELD(actor, s32 **, 0x9C) = &updateCameraLockZone;
                actor = findActorByKey(0x121, actor);
            } while (actor != NULL);
        }
    }
    if ((M2C_FIELD(rig, s32 *, 0x7C) == 1) && (startStoryDialog(loadSoundByIndex(0xE15, actor), D_80008C90, gPlayerActor) != 0)) {
        M2C_FIELD(rig, s32 *, 0x7C) += 1;
    }
}


