#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
    s32 rot;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x5C - 0x1C];
    s32 unk5C;
    u8 pad60[4];
    s32 timer;
    s32 unk68;
    u8 pad6C[4];
    s32 unk70;
    s32 unk74;
    u8 pad78[4];
    u32 state;
    u8 pad80[4];
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u8 pad90[8];
    void *cb98;
    void *cb9C;
    void (*destroy)(struct Obj *);
    u8 padA4[4];
    struct Obj *child;
    u8 padAC[0xC0 - 0xAC];
    s32 unkC0;
    u8 padC4[0x108 - 0xC4];
} Obj;

extern s32 D_800BD000[];
extern s32 D_800BD084;
extern s32 D_800BD050;
extern s32 D_800BCFF8;
extern Obj *gPlayerActor;
extern Obj *gCameraRig;
extern s32 gCamSpeedScale;
extern s32 gFrameScale;
extern char D_80000B40[];
extern char D_80000B54[];
extern s32 D_80000B68;
extern s32 D_80000B78;

s32 tickActorTimerExpired(void);
s32 loadSoundEffect(s32);
s32 randomRange(s32, s32);
Obj *spawnCopChaseActor(Obj *);
void sampleFrameTime(void);
Obj *findCameraSwapTarget(s32);
void actorSetAnim(Obj *, s32, s32);
void debugPrintf(char *);
Obj *findActorByKey(s32, s32);
Obj *spawnEffectObj(s32, s32, s32, s32);
s32 approachAngle(s32, s32, s32);
s32 wrapAngle16(s32);
s32 loadSoundByIndex(s32);
void startStoryDialog(s32, void *, Obj *);
void sendAudioCommand(s32, s32);
f32 sqrtf(f32);
void drawHudCounters(Obj *);
void func_80023078(Obj *);
void updateWalkingActor(Obj *);
void updateCameraAimAtTarget(Obj *);
void updateCameraView(Obj *);
void updateCameraFollowAim(Obj *);
void updatePlayerCameraOrbit(Obj *);

/* Runs the puzzle-camera intro sequence for obj one step per frame, switching between the player, the puzzle camera and the story dialogue as obj->state advances. */ void func_80019E3C(Obj *obj) {
    Obj tmpObj;
    Obj *actor;
    Obj *foundActor;
    f32 dx;
    f32 dz;
    f32 dist;

    if (tickActorTimerExpired() != 0) {
        obj->timer = 0;
    }
    switch (obj->state) {
    case 0:
        D_800BD000[0] = loadSoundEffect(0x1D5);
        D_800BD000[1] = loadSoundEffect(0x1D6);
        D_800BD000[2] = loadSoundEffect(0x1D7);
        D_800BD000[3] = loadSoundEffect(0x1D8);
        D_800BD000[4] = loadSoundEffect(0x1D9);
        D_800BD000[5] = loadSoundEffect(0x1DA);
        D_800BD000[6] = loadSoundEffect(0x1DB);
        D_800BD000[7] = loadSoundEffect(0x1DC);
        D_800BD000[8] = loadSoundEffect(0x1DD);
        D_800BD000[9] = loadSoundEffect(0x1DE);
        D_800BD084 = loadSoundEffect(0x1D3);
        D_800BD050 = loadSoundEffect(0x1D4);
        D_800BCFF8 = loadSoundEffect(0x18E);
        obj->state = 1;
        obj->unk74 = 0;
        obj->unk70 = 0;
        obj->unk84 = 0;
        obj->unkC0 = 0;
        obj->child = NULL;
        obj->unk8C = 6;
        do {
            obj->unk8C = randomRange(1, 8);
        } while (obj->unk8C == 6);
        actor = spawnCopChaseActor(obj);
        actor->destroy(actor);
        sampleFrameTime();
        foundActor = findCameraSwapTarget(0);
        if (foundActor != NULL) {
            gPlayerActor->rot = -0x4000;
            gPlayerActor->cb9C = updateWalkingActor;
            gPlayerActor->timer = 200;
            actorSetAnim(gPlayerActor, 2, 0x100);
            gCameraRig->x = foundActor->x;
            gCameraRig->y = foundActor->y;
            gCameraRig->z = foundActor->z;
            gCameraRig->cb9C = updateCameraAimAtTarget;
            gCameraRig->child = NULL;
        } else {
            debugPrintf(D_80000B40);
        }
        break;
    case 1:
        if (findActorByKey(0x800, 0) != NULL) {
            obj->state++;
            foundActor = spawnEffectObj(0x101, 0, 0, 0);
            obj->child = foundActor;
            foundActor->unk68 = -1;
            foundActor->cb98 = drawHudCounters;
            foundActor->cb9C = (void *)((u8 *)func_80023078 + 8);
            foundActor->timer = 100;
            foundActor->unk5C = 0;
            obj->unk8C = 6000;
        }
        break;
    case 2:
        obj->unk8C = 6000;
        if (findActorByKey(0x800, 0) == NULL) {
            foundActor = findActorByKey(0x134, 0);
            if (foundActor != NULL) {
                gPlayerActor->x = foundActor->x;
                gPlayerActor->y = foundActor->y;
                gPlayerActor->z = foundActor->z;
                foundActor->unk68 = 3;
                foundActor->cb9C = (void *)((u8 *)func_80023078 + 8);
            }
            obj->state++;
            actor = findActorByKey(0x120, 0);
            if (actor == NULL) {
                debugPrintf(D_80000B54);
            }
            gCameraRig->x = actor->x;
            gCameraRig->y = actor->y;
            gCameraRig->z = actor->z;
            gCameraRig->rot = actor->rot;
            gCameraRig->unk14 = actor->unk14;
            gCameraRig->rot = -0x4000;
            gCameraRig->unk18 = 0;
            gCameraRig->x = 2835.0f;
            gCameraRig->y = 500.0f;
            gCameraRig->z = -6.0f;
            gCameraRig->cb9C = updateCameraView;
            gCameraRig->unk14 = 0;
            obj->child->unk68 = 13;
            obj->timer = -1;
        }
        break;
    case 3:
        foundActor = findActorByKey(0x1013, 0);
        if (foundActor != NULL) {
            obj->timer = 500;
            gCameraRig->cb9C = updateCameraFollowAim;
            gCameraRig->child = foundActor;
        } else {
            gCameraRig->rot = -0x4000;
            gCameraRig->unk18 = 0;
            gCameraRig->unk14 = 0;
            gCameraRig->x = 2835.0f;
            gCameraRig->y = 500.0f;
            gCameraRig->z = -6.0f;
            gCameraRig->cb9C = updateCameraView;
        }
        if (foundActor == NULL) {
            if (obj->timer <= 0) {
                actor = findActorByKey(0x120, 0);
                if (actor == NULL) {
                    debugPrintf(D_80000B54);
                }
                gCameraRig->x = actor->x;
                gCameraRig->y = actor->y;
                gCameraRig->z = actor->z;
                gCameraRig->rot = -0x4000;
                gCameraRig->x = 2835.0f;
                gCameraRig->unk18 = 0;
                gCameraRig->unk14 = 0;
                gCameraRig->y = 500.0f;
                gCameraRig->cb9C = updateCameraView;
                gCameraRig->z = -6.0f;
                foundActor = findActorByKey(0x134, 0);
                if (foundActor != NULL) {
                    gPlayerActor->x = foundActor->x;
                    gPlayerActor->y = foundActor->y;
                    gPlayerActor->z = foundActor->z;
                }
                if (obj->unk84 == 3) {
                    obj->unk84 = 4;
                    obj->state++;
                } else {
                    actor = findCameraSwapTarget(randomRange(5, 8));
                    if (actor == NULL) {
                        actor = &tmpObj;
                        actor->x = -1911.0f;
                        actor->y = 3.0f;
                        actor->z = obj->unk84 * 200 - 0x260;
                    }
                    spawnCopChaseActor(actor);
                    obj->unk84++;
                }
            }
        }
        if (foundActor != NULL) {
            if (obj->unk74 != 0) {
                foundActor->rot = approachAngle(wrapAngle16(((obj->unk88 - 2) & 7) << 13), foundActor->rot, gCamSpeedScale << 10);
                obj->unk74 = 0;
            }
        }
        foundActor = findActorByKey(0x134, 0);
        if (foundActor != NULL) {
            dx = gPlayerActor->x - foundActor->x;
            dz = gPlayerActor->z - foundActor->z;
            dist = sqrtf(dx * dx + dz * dz);
            if (350.0f < dist) {
                gPlayerActor->x = dx * 350.0f / dist + foundActor->x;
                gPlayerActor->z = dz * 350.0f / dist + foundActor->z;
            }
            if (obj->unk70 == 0) {
                obj->unk8C -= gFrameScale;
            }
            if (obj->unk8C < 0) {
                obj->unk8C = 0;
            }
            if (obj->unk8C <= 0) {
                obj->state = 6;
            }
        }
        break;
    case 4:
        if (obj->child != NULL) {
            foundActor = obj->child;
            foundActor->destroy(foundActor);
            obj->child = NULL;
        }
        gCameraRig->cb9C = updatePlayerCameraOrbit;
        startStoryDialog(loadSoundByIndex(0xE21), &D_80000B68, obj);
        obj->state++;
        break;
    case 5:
        gCameraRig->cb9C = updatePlayerCameraOrbit;
        obj->state = 99;
        break;
    case 6:
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0x54);
        obj->child->unk68 = -1;
        startStoryDialog(loadSoundByIndex(0xE21), &D_80000B78, obj);
        foundActor = findActorByKey(0x1013, 0);
        if (foundActor != NULL) {
            foundActor->destroy(foundActor);
        }
        obj->unk84 = 0;
        obj->state++;
        break;
    case 7:
        if (findActorByKey(0x801, 0) == NULL) {
            obj->state = 2;
        }
        break;
    }
}

