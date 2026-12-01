#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x8 - 0x4];
    f32 unk8;
    u8 padC[0x10 - 0xC];
    s32 unk10;
    u8 pad14[0x50 - 0x14];
    f32 unk50;
    u8 pad54[0x6C - 0x54];
    s32 unk6C;
    u8 pad70[0x84 - 0x70];
    s32 unk84;
    u8 pad88[0x90 - 0x88];
    s32 unk90;
    s32 unk94;
    u8 pad98[0x9C - 0x98];
    void *unk9C;
    u8 padA0[0xB0 - 0xA0];
    s32 unkB0;
    u8 padB4[0xB8 - 0xB4];
    s32 unkB8;
    s32 unkBC;
    u8 padC0[0xD0 - 0xC0];
    s32 unkD0;
    u8 padD4[0xF0 - 0xD4];
    s32 unkF0;
} Actor;

void spawnSmokePuff(Actor *);
void sendAudioCommand(s32, s32);
void sendInitialSoundCommands(void);
void queueSoundReset(void);
f32 absF32(f32);
void updateActorSpeedAnim(Actor *, s32);
void waitCaughtAnimDone(void);
void playerTakeHit(Actor *);
void actorSetAnimIfChanged(Actor *, s32, s32);
void actorSetAnim(Actor *, s32, s32);
extern s32 gCameraOnPlatform;
extern Actor *gCameraRig;
extern s32 D_800B4CEC[];
extern s32 D_800B4CF8;
extern Actor *gPlayerActor;
extern s32 padButtons[];
extern s32 D_80140200;
extern s32 D_80140228;
extern s32 D_80140238;
extern s32 D_80140240;
extern f32 D_80140248;

/* Handles an actor hit or fall: sets its death/effect state by actor type and plays the matching sound. */ void func_8003AC08(Actor *actor, f32 height, s32 altPath)
{
    actor->unk94 = 0;
    if (altPath == 0 && (D_80140248 < -3500.0 || actor->unk6C == 1)) {
        actor->unk8 = height;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        actor->unk90 = 1;
        if (actor->unk6C == 1) {
            playerTakeHit(actor);
            actor->unk6C = 0;
            return;
        }
        actorSetAnim(actor, 0x15, 0x100);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0x83);
        queueSoundReset();
        gCameraRig->unk6C = 0;
        actor->unk6C = 0;
        return;
    }
    if (actor->unk6C == 2) {
        actor->unk90 = 1;
        actor->unk8 = height;
        actor->unk6C = 0;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        gPlayerActor->unkF0 = 0xFF;
        gPlayerActor->unk10 = gCameraRig->unk10 + 0x8000;
        actorSetAnim(gPlayerActor, 0x1A, 0x100);
        gPlayerActor->unk9C = waitCaughtAnimDone;
        gPlayerActor->unkF0 = 0xFF;
        gPlayerActor->unk0 = 0x101;
        queueSoundReset();
        return;
    }
    actor->unk50 = 0.0f;
    switch (actor->unkD0) {
    case 43:
        if ((D_800B4CF8 & 8) && (padButtons[0] & 0x4000)) {
            if (D_80140238 >= 2) {
                actorSetAnimIfChanged(actor, 0x2C, 0x100);
                actor->unk8 = height;
                actor->unk50 = 0.0f;
                actor->unk84 = 0;
                actor->unk90 = 1;
                actor->unk94 = 0;
                D_80140228 = 1;
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x84);
                queueSoundReset();
            } else {
                actorSetAnimIfChanged(actor, 0x2D, 0x100);
                actor->unk8 = height;
                actor->unkB0 = 0;
                actor->unk50 = D_80140238 * 200 + 2500;
                D_80140238++;
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                spawnSmokePuff(actor);
                sendAudioCommand(12, 0x80);
                sendAudioCommand(8, 0x84);
                queueSoundReset();
            }
        } else {
            actorSetAnimIfChanged(actor, 0x2C, 0x100);
            actor->unk8 = height;
            actor->unk50 = 0.0f;
            actor->unk84 = 0;
            actor->unk90 = 1;
            actor->unk94 = 0;
            D_80140228 = 1;
            spawnSmokePuff(actor);
            spawnSmokePuff(actor);
            spawnSmokePuff(actor);
            spawnSmokePuff(actor);
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x84);
            queueSoundReset();
        }
        break;
    case 16:
        if (altPath != 0) {
            actor->unk8 = height;
            actor->unk50 = D_80140240 * 3 / 2;
            actor->unk8 += 1.0f;
            actorSetAnim(actor, 0x10, 0x100);
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x7B);
            queueSoundReset();
            break;
        }
        actorSetAnimIfChanged(actor, 0x11, 0x100);
        actor->unk8 = height;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        actor->unk90 = 1;
        actor->unk94 = 0;
        sendAudioCommand(12, 0x80);
        sendAudioCommand(8, 0x35);
        queueSoundReset();
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        break;
    case 5:
        if (altPath != 0) {
            actor->unk8 = height;
            actor->unk50 = 1500.0f;
            actor->unk8 += 1.0f;
            actorSetAnim(actor, 5, 0x100);
            sendInitialSoundCommands();
            break;
        }
        if (actor->unkB8 == 6 && absF32(actor->unk50) > 100.0f) {
            actor->unk8 = height;
            actor->unk50 = absF32(actor->unk50 * 0.5f);
            actor->unk8 += 1.0f;
            actorSetAnim(actor, 5, 0x100);
            sendInitialSoundCommands();
            break;
        }
        actor->unk90 = 1;
        actor->unk8 = height;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        if (D_80140200 > D_800B4CEC[0]) {
            updateActorSpeedAnim(actor, 0);
        } else {
            actorSetAnim(actor, 0x23, 0x100);
        }
        if (gCameraOnPlatform != 0) {
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x19);
            queueSoundReset();
            gCameraOnPlatform = 0;
        } else {
            sendAudioCommand(12, 0x80);
            sendAudioCommand(8, 0x34);
            queueSoundReset();
        }
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        spawnSmokePuff(actor);
        break;
    case 12:
        actor->unk90 = 1;
        actor->unk8 = height;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        if (padButtons[actor->unkBC] & 0x8000) {
            actorSetAnim(actor, 5, 0x100);
            actor->unk50 = D_80140240;
            if (actor->unkB8 == 6) {
                actor->unk50 = D_80140240 * 3 / 2;
            }
            actor->unk8 += 1.0f;
            break;
        }
        updateActorSpeedAnim(actor, 0);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 44:
    case 45:
    case 46:
    case 47:
    default:
        actor->unk8 = height;
        actor->unk50 = 0.0f;
        actor->unk84 = 0;
        actor->unk90 = 1;
        break;
    }
}

