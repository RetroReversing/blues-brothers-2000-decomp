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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 fixedCos();
void *spawnSpriteParticle();
void *spawnEffectObj();
s32 getImageEffectParam();
s32 sendAudioCommand();
s32 randomAngleStep();
s32 actorSetVelocityFromYaw();
f32 getCameraTargetDist(void *, f32, s32 *);
s32 animStepKeys();
s32 stepRandomFrameAnim();
s16 fixedSin();
extern s32 D_800B8360[];
extern f32 D_80009078;
extern s32 gCamSpeedScale[];
extern void *gPlayerActor[];
extern s32 updateShockBurstActor[];
extern s32 phaseBurstWaitStep[];

typedef struct { unsigned char pad[16]; int value; } __repair_field_10;
/* Per-frame update for this phase; when the camera target is within 500 units, it spawns a burst of eight particles and sends this phase's sound command. */ void func_8007148C(void *self) {
    f32 targetDist;
    s32 count;
    u16 angle;
    s32 soundId;
    void *target;
    void *particle;
    void *o;

    targetDist = getCameraTargetDist(self, 500.0f, 0);
    M2C_FIELD(self, s32 *, 0xF8) |= 1;
    if (M2C_FIELD(self, s32 *, 0x90) == 1) {
        stepRandomFrameAnim(self);
    } else {
        animStepKeys(self);
    }
    M2C_FIELD(self, s32 *, 0x10) += gCamSpeedScale[0] << 8;
    if (targetDist < 500.0f) {
        count = 0;
        do {
            count++;
            angle = randomAngleStep();
            particle = spawnSpriteParticle(self);
            M2C_FIELD(particle, f32 *, 8) += D_80009078;
            M2C_FIELD(particle, f32 *, 4) += (fixedSin(angle) * 25) >> 13;
            M2C_FIELD(particle, f32 *, 0xC) += (fixedCos(angle) * 25) >> 13;
            actorSetVelocityFromYaw(particle, 400);
            target = gPlayerActor[0];
            M2C_FIELD(target, s32 *, 0xF0) = 0xFF;
            soundId = D_800B8360[M2C_FIELD(self, s32 *, 0x90)];
            M2C_FIELD(target, s32 *, 0xB8) = soundId;
            M2C_FIELD(gPlayerActor[0], s32 *, 0xE4) = getImageEffectParam(soundId);
        } while (count < 8);
        particle = spawnEffectObj(0x101, 0, 0, 0);
        M2C_FIELD(particle, s32 **, 0x9C) = updateShockBurstActor;
        M2C_FIELD(particle, s32 *, 0x64) = 3000;
        M2C_FIELD(self, s32 *, 0x64) = 3000;
        target = M2C_FIELD(self, void **, 0xA8);
        M2C_FIELD(self, s32 **, 0x9C) = phaseBurstWaitStep;
        M2C_FIELD(self, s32 *, 0x68) = -1;
        if (target != NULL) {
            M2C_FIELD(target, s32 *, 0x78) = 0;
        }
        switch (M2C_FIELD(self, s32 *, 0x90)) {
        case 1:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x81);
            break;
        case 2:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x87);
            break;
        case 3:
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x85);
            break;
        }
    }
}

