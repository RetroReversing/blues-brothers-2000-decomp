#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x38];
    f32 unk48;
    u8 pad4C[0x1C];
    s32 unk68;
    u8 pad6C[4];
    s32 unk70;
    u8 pad74[8];
    s32 unk7C;
    u8 pad80[0x1C];
    void *unk9C;
    void (*unkA0)(struct Obj *);
    u8 padA4[4];
    struct Obj *unkA8;
} Obj;
void actorSetAnim(void *, s32, s32);
Obj *spawnImageEffect(s32);
void actorDistToCamTarget(void *, void *);
s32 advanceAnimFrame(void *);
Obj *spawnCabCafeActor(void *);
void sendAudioCommand(s32, s32);
void queueSoundReset(void);
s32 loadSoundByIndex(s32);
s32 startStoryDialog(s32, char *, void *);
void gameFlagOp(s32, s32);
void cabCafeEffectDrop(void *);
void updateCameraAimAtTarget(void *);
void cabCafeCameraUpdate(void *);
extern Obj *gCameraRig;
extern s32 D_800B4C28;

/* Cab-cafe scene state: on first run plays the cab animation and spawns its image effect with the camera rig pointed at it; once the animation finishes it plays the cab-cafe dialog and sets the story flag, then runs the actor's exit callback. */ void func_8006ABD8(Obj *actor)
{
    Obj *effect;
    Obj *cameraRig;

    if (actor->unk7C == 0) {
        actorSetAnim(actor, 0x1A6, 0x100);
        actor->unk7C = 1;
        actor->unk70 = 0;
        actor->y = 900.0f;
        effect = spawnImageEffect(0x82);
        cameraRig = gCameraRig;
        effect->unk68 = -1;
        effect->x = actor->x;
        effect->y = actor->y;
        effect->z = actor->z;
        effect->unk9C = cabCafeEffectDrop;
        cameraRig->unkA8 = effect;
        cameraRig->unk9C = updateCameraAimAtTarget;
        cameraRig->z = cameraRig->unk48;
    }
    actorDistToCamTarget(actor, (s8 *)actor + 0x10);
    if ((actor->unk70 = advanceAnimFrame(actor)) != 0) {
        actor->y = (f32)D_800B4C28;
        effect = spawnCabCafeActor(actor);
        actorSetAnim(effect, 0xB6, 0x100);
        effect->y = (f32)D_800B4C28;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x34);
        queueSoundReset();
        if (startStoryDialog(loadSoundByIndex(0xE0F), "cab_caf4", actor) != 0) {
            effect->unk9C = cabCafeCameraUpdate;
            gameFlagOp(0x200, 0x24);
            actor->unkA0(actor);
        }
    }
}

