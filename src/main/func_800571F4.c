#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s16 fixedCos();
void *spawnSpriteParticle();
s32 randomRange();
s32 randomAngleStep();
s32 approachAngle();
s32 wrapAngle16();
s32 actorSetVelocityFromYaw();
s32 tickActorTimerExpired();
s32 startCrashCutscene();
s32 actorSetAnimIfChanged();
s16 fixedSin();
extern s32 gCamSpeedScale;
extern s32 gPlayerActor;

/* Alert behaviour for an enemy: turns toward the target yaw, occasionally fires a projectile at a random angle, and returns 1 once its alert timer runs out. */ s32 func_800571F4(void *enemy) {
    s32 angleRaw;
    s32 angle16;
    s32 newYaw;
    s32 yawErr;
    void *bullet;

    actorSetAnimIfChanged(enemy, 0xC2, 0x100);
    actorSetVelocityFromYaw(enemy, 0);
    if (M2C_FIELD(enemy, s32 *, 0xC0) & 1) {
        newYaw = approachAngle(M2C_FIELD(enemy, s32 *, 0x90), M2C_FIELD(enemy, s32 *, 0x10), gCamSpeedScale * 0x1C0);
        M2C_FIELD(enemy, s32 *, 0x10) = newYaw;
        yawErr = wrapAngle16(M2C_FIELD(enemy, s32 *, 0x90) - newYaw);
        if (yawErr < 0) {
            yawErr = -yawErr;
        }
        if (yawErr < 0x1388) {
            startCrashCutscene(gPlayerActor, 1);
            M2C_FIELD(enemy, s32 *, 0xC0) = 0;
        }
    }
    if (randomRange(0, 0x64) >= 0x51) {
        angleRaw = randomAngleStep();
        bullet = spawnSpriteParticle(enemy);
        angle16 = angleRaw & 0xFFFF;
        M2C_FIELD(bullet, f32 *, 8) += 350.0f;
        M2C_FIELD(bullet, f32 *, 4) += (f32) ((s32) (fixedSin(angle16) * 0x19) >> 0xD);
        M2C_FIELD(bullet, f32 *, 0xC) += (f32) ((s32) (fixedCos(angle16) * 0x19) >> 0xD);
        actorSetVelocityFromYaw(bullet, 0x190);
        M2C_FIELD(enemy, s32 *, 0xF0) = 0x80;
    }
    if (tickActorTimerExpired(enemy) == 0) {
    } else {
        M2C_FIELD(enemy, s32 *, 0x80) = 0;
        M2C_FIELD(enemy, s32 *, 0x64) = 0xC8;
        return 1;
    }
    return 0;
}


