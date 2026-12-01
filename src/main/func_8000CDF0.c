#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gAltActorStateFlag;
extern s32 D_80140228;
extern s32 gCullRange;
extern s32 D_800B4C28;
void func_80023078(void *);
void updateCameraView(void *);
void clearCameraBlock(void);
s32 getImageEffectParam(s32);
void destroyActorsWithKey(s32);
void releaseObjsInKeyRange(s32, s32);
void warmUpIsqrtCache(void);
void stopSoundById(s32);
void setCurrentSoundId(s32);
void clearPlatformState(void);
void clearSplineTables(void);
void emptyInitHook(s32);
void setStoryDialogFlag(s32);
void *findActorByKey(s32, s32);

typedef struct {
    s32 unk0;
    u8 pad4[0x64];
    s32 unk68;
    u8 pad6C[0x2C];
    void *unk98;
    void *unk9C;
    u8 padA0[0x18];
    s32 unkB8;
    u8 padBC[0x28];
    s32 unkE4;
} Obj;

extern Obj *gCameraRig;
extern Obj *gGameState;
extern Obj *gPlayerActor;

/* Resets camera and sound state at the start of a stage: clears the camera
 * callbacks, restores the cull range, and stops or restarts the sound effects. */
void func_8000CDF0(void) {
    Obj *actor;

    gAltActorStateFlag = 0;
    D_80140228 = 0;
    gCullRange = 0x1F40;
    gGameState->unk9C = (void *)((s8 *)&func_80023078 + 8);
    gGameState->unk98 = (void *)((s8 *)&func_80023078 + 8);
    gCameraRig->unk9C = updateCameraView;
    gCameraRig->unk98 = (void *)((s8 *)&func_80023078 + 8);
    gPlayerActor->unk9C = (void *)((s8 *)&func_80023078 + 8);
    gPlayerActor->unk68 = -1;
    clearCameraBlock();
    D_800B4C28 = 0x7530;
    gPlayerActor->unk0 = 3;
    gPlayerActor->unkB8 = 1;
    gPlayerActor->unkE4 = getImageEffectParam(1);
    destroyActorsWithKey(1);
    releaseObjsInKeyRange(0x100, 0x1031);
    warmUpIsqrtCache();
    stopSoundById(0x12345678);
    stopSoundById(0x110);
    setCurrentSoundId(0x110);
    clearPlatformState();
    clearSplineTables();
    emptyInitHook(1);
    setStoryDialogFlag(0);
    actor = findActorByKey(6, 0);
    if (actor != NULL) {
        actor->unk68 = -1;
    }
}
