#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s16 fixedCos(u16);                                      /* extern */
s32 cameraGetMode();                                /* extern */
M2C_UNK setPlayerDefaultTimer();                       /* extern */
M2C_UNK clampCameraToBounds(void *);                      /* extern */
s32 collideActorWithWorld(void *);                          /* extern */
void *spawnSmokePuff(void *);                        /* extern */
M2C_UNK spawnRandomEffect(void *);                      /* extern */
s32 getImageEffectParam(M2C_UNK);                         /* extern */
s32 shiftRightAwayFromZero(s32, M2C_UNK);                    /* extern */
s32 shiftRightTowardZero(s32, M2C_UNK);                    /* extern */
s32 isqrtS32(s32);                             /* extern */
s32 atan2S16(s32, s32);                        /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK updateComboMusicCue();                            /* extern */
M2C_UNK sendInitialSoundCommands();                            /* extern */
M2C_UNK sendSoundCommandSet();                            /* extern */
M2C_UNK sendSoundCommandSetAlt();                            /* extern */
M2C_UNK queueSoundReset();                            /* extern */
s32 approachAngle16(s32, s32, M2C_UNK);               /* extern */
M2C_UNK actorSetVelocityFromYaw(void *, M2C_UNK);             /* extern */
M2C_UNK syncActorPrevPos(void *);                      /* extern */
void *spawnImageEffect(M2C_UNK);                       /* extern */
M2C_UNK slidePlayerAlongWalls(void *, void *, void *);      /* extern */
M2C_UNK updateActorSpeedAnim(void *, s32);                 /* extern */
s32 handleCancelButton(void *);                          /* extern */
M2C_UNK handleActorHit(void *, f32, M2C_UNK);  /* extern */
M2C_UNK chaserCaughtStep();                            /* extern */
s32 updateGroundContact(void *);                          /* extern */
s32 tryStartRTriggerAnim(void *);                          /* extern */
s32 animStepKeys(void *);                          /* extern */
M2C_UNK actorSetAnimIfChanged(); /* extern */
M2C_UNK actorSetAnim(void *, M2C_UNK, M2C_UNK);    /* extern */
s16 fixedSin(u16);                                      /* extern */
extern s32 gCameraOnPlatform;
extern void *gCameraRig;
extern M2C_UNK D_800B4C1C;
extern void *D_800B4CE4;
extern s32 D_800B4CE8;
extern s32 D_800B4CFC;
extern f32 D_800B4D00;
extern f32 D_800B4D04;
extern s32 gFrameScale;
extern f32 gFrameDeltaSec;
extern s32 gCamSpeedScale;
extern void *gPlayerActor;
extern s32 D_800BD0DC;
extern s32 D_800BD0F4;
extern s32 padButtons[];
extern s32 gPadPressed[];
extern s32 gStickX[];
extern s32 gStickY[];
extern s32 D_80140140;
extern s32 D_801401E0;
extern f32 D_801401E4;
extern s32 D_80140200;
extern s32 D_80140204;
extern s32 D_80140208;
extern s32 D_8014020C;
extern s32 gCamUseHeightTrack;
extern f32 gFrameVelocity[];
extern s32 D_80140224;
extern f32 D_8014022C;
extern s32 gPlayerHurtTimer;
extern f32 D_80140234;
extern s32 D_80140238;
extern s32 D_8014023C;
extern s32 D_80140240;
extern f32 D_80140248;
extern M2C_UNK updateProjectile;
extern M2C_UNK updatePlayerSteerState;
extern M2C_UNK renderActorModel;

typedef struct {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad_1C[0x18];
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 pad_40[0xC];
    f32 f4C;
    f32 f50;
    f32 f54;
    u8 pad_58[0x10];
    s32 f68;
    u8 pad_6C[0x4];
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 pad_80[0x8];
    s32 f88;
    u8 pad_8C[0x4];
    s32 f90;
    s32 f94;
    u8 pad_98[0x20];
    s32 fB8;
    s32 fBC;
    u8 pad_C0[0xC];
    s32 fCC;
    s32 fD0;
    u8 pad_D4[0x8];
    f32 fDC;
    s32 fE0;
    s32 fE4;
    u8 pad_E8[0x8];
    s32 fF0;
} Actor;
/* Per-frame player control: reads pad input, updates run speed and gravity, applies physics, and selects the animation for the current action state. */ void func_800393F4(Actor *arg0) {
    s32 pad[24];
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 gravity;
    f64 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_fv1_10;
    f64 temp_fv1_7;
    f64 temp_fv1_8;
    f64 temp_fv1_9;
    s32 temp_a0;
    s32 stickX;
    s32 speedScaled;
    s32 temp_a0_4;
    s32 moveSpeed;
    s32 moveStep;
    s32 newTimer;
    s32 temp_v0_10;
    s32 stickY;
    s32 stickMag;
    s32 speedOverDead;
    s32 newAccel;
    s32 camMode;
    s32 animId;
    s32 hurtTimerLeft;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 speedOverride;
    s32 fieldFlags;
    s32 groundState;
    s32 actionType;
    s32 padIdx;
    s32 stickIdx;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 accelDelta;
    s32 stepResult;
    s32 keepSound;
    s32 var_v1;
    void *puff;
    void *effect;

    gravity = 7000.0f;
    if (D_800BD0F4 <= 0) {
        M2C_FIELD(gPlayerActor, s32 *, 0xC0) = 0;
        chaserCaughtStep();
        return;
    }
    D_80140248 = arg0->f50;
    if (arg0->f50 < D_800B4D00) {
        D_800B4D00 = arg0->f50;
    }
    temp_fv1_2 = arg0->f50;
    if (D_800B4D04 < temp_fv1_2) {
        D_800B4D04 = temp_fv1_2;
    }
    arg0->f34 = 0x100;
    arg0->f38 = 0x100;
    arg0->f3C = 0x100;
    if (arg0->fD0 != 0x2A) {
        arg0->f14 = 0;
        arg0->f18 = 0;
    }
    if (!(M2C_FIELD(gCameraRig, s32 *, 0xC0) & 1)) {
        if (arg0->fE0 == 0) {
            actorSetAnim(arg0, 1, 0x100);
        }
        hurtTimerLeft = gPlayerHurtTimer - gFrameScale;
        gPlayerHurtTimer = hurtTimerLeft;
        if (hurtTimerLeft <= 0) {
            gPlayerHurtTimer = 0;
            arg0->f0 = 3;
        } else {
            arg0->f0 = 0x101;
            arg0->fF0 = (s32) (arg0->fF0 ^ 0x80);
        }
        D_80140240 = 0x708;
        fieldFlags = arg0->fD0;
        if ((fieldFlags == 0xD) || (fieldFlags == 0x13)) {
            if ((shiftRightTowardZero(gStickX[0], 3) + shiftRightTowardZero(gStickY[0], 3)) == 0) {
                arg0->f74 = 1;
            }
        } else if (!(padButtons[0] & 0x2000) || (fieldFlags != 0x12)) {
            arg0->f74 = 1;
        }
        if (arg0->fD0 == 0x15) {
            arg0->f74 = 0;
        }
        D_80140204 = gStickX[0];
        D_80140208 = gStickY[0];
        D_80140234 = D_8014022C;
        syncActorPrevPos(arg0);
        if ((arg0->f90 == 0) && (padButtons[arg0->fBC] & 0x8000)) {
            gravity = 3500.0f;
        }
        groundState = arg0->f90;
        D_800BD0DC = 0;
        if (groundState != 0) {
            groundState = arg0->fBC;
            if ((gPadPressed[groundState] & 0x8000) || ((arg0->fB8 == 6) && (padButtons[groundState] & 0x8000))) {
                if (arg0->f50 <= 0.0f) {
                    stepResult = 4;
                    if (arg0->fB8 == 6) {
                        stepResult = 5;
                    }
                    arg0->f50 = (f32) ((stepResult * D_80140240) / 4) + (gFrameDeltaSec * gravity);
                    arg0->f8 += 1.0f;
                    actorSetAnim(arg0, 5, 0x100);
                    sendInitialSoundCommands();
                }
            }
        }
        if (!(padButtons[arg0->fBC] & 0x10) && (gPadPressed[arg0->fBC] & 0x20) && (arg0->f90 != 0)) {
            setPlayerDefaultTimer();
            if (arg0->fD0 != 0x1A) {
                actorSetAnim(arg0, 0x1A, 0x100);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x1E);
                queueSoundReset();
            }
        }
        if (((D_8014020C < 0) || (newTimer = D_8014020C - gFrameScale, D_8014020C = newTimer, (newTimer <= 0))) && (padIdx = arg0->fBC, ((padButtons[padIdx] & 0x2000) != 0))) {
            actionType = arg0->fD0;
            if (actionType == 1) {
                if (arg0->f90 != 0) {
                    if ((D_800B4CE4 == NULL) && (arg0->fB8 == actionType)) {
                        if (gPadPressed[padIdx] & 0x10) {
                            actorSetAnim(arg0, 0x1C, 0x100);
                        }
                    }
                }
            }
        }
        if (!(M2C_FIELD(gCameraRig, s32 *, 0xC0) & 1)) {
            stickIdx = arg0->fBC;
            stickX = gStickX[stickIdx];
            stickY = gStickY[stickIdx];
            stickMag = isqrtS32((stickX * stickX) + (stickY * stickY));
            arg0->f88 = stickMag;
            if (stickMag >= 0x47) {
                arg0->f88 = 0x46;
            }
            speedScaled = (arg0->f88 * 0x4B0) / 980;
            arg0->f88 = speedScaled;
            if (D_800BD0DC != 0) {
                arg0->f88 = (s32) (speedScaled / 2);
            }
            if (arg0->fB8 == 4) {
                arg0->f88 = (s32) (arg0->f88 * 2);
            }
        } else {
            arg0->f88 = 0;
        }
        stepResult = 0;
        if (arg0->f88 >= D_800B4CE8) {
            temp_v1_7 = arg0->fD0;
            if ((temp_v1_7 != 0x14) && (temp_v1_7 != 0x12) && (temp_v1_7 != 0xD) && (temp_v1_7 != 0x13) && (temp_v1_7 != 0xE) && (temp_v1_7 != 0xF) && (temp_v1_7 != 0x1A)) {
                temp_v1_8 = arg0->fBC;
                stepResult = atan2S16(gStickX[temp_v1_8], gStickY[temp_v1_8]);
                D_801401E0 = M2C_FIELD(gCameraRig, s32 *, 0x10) + stepResult;
            }
            arg0->f10 = approachAngle16(D_801401E0, arg0->f10, 1);
        }
        moveSpeed = arg0->f74 * arg0->f88;
        moveStep = moveSpeed * gFrameScale;
        arg0->f88 = moveSpeed;
        M2C_FIELD(gCameraRig, s32 *, 0x74) = (s32) (M2C_FIELD(gCameraRig, s32 *, 0x74) + ((s32) (moveStep * fixedSin(stepResult & 0xFFFF)) >> 0xF));
        speedOverDead = arg0->f88 - 8;
        D_80140224 = speedOverDead;
        if (speedOverDead < 6) {
            D_80140224 = 0;
        }
        temp_v1_9 = arg0->fD0;
        if (((temp_v1_9 == 0xB) || (temp_v1_9 == 0x24)) && (D_80140224 >= 0x15)) {
            D_80140224 = 0x14;
        }
        accelDelta = (D_80140224 - shiftRightAwayFromZero(D_80140200, 4)) * gFrameScale;
        if (arg0->fD0 == 0x12) {
            if (D_80140224 == 0) {
                accelDelta = shiftRightAwayFromZero(accelDelta, 4);
                goto block_82;
            }
        } else {
block_82:
            if (D_80140224 == 0) {
                if (arg0->f90 == 1) {
                    accelDelta *= 2;
                }
            }
        }
        if (D_80140200 != 0) {
            if (D_80140224 == 0) {
                if (accelDelta == 0) {
                    accelDelta = -1;
                }
            }
        }
        newAccel = D_80140200 + accelDelta;
        D_80140200 = newAccel;
        if (newAccel < 0) {
            D_80140200 = 0;
        }
        if (arg0->fB8 != 4) {
            if (D_80140200 >= 0x4B1) {
                D_80140200 = 0x4B0;
            }
        } else if (D_80140200 >= 0x961) {
            D_80140200 = 0x960;
        }
        temp_v1_10 = arg0->fD0;
        if ((u32) (temp_v1_10 - 0xD) >= 3U) {
            if (temp_v1_10 == 0x13) {
                goto block_102;
            }
        } else {
block_102:
            D_80140200 = 0;
        }
        if (arg0->fD0 == 0xF) {
            temp_fv1_3 = arg0->fDC;
            if ((9.0f <= temp_fv1_3) && (temp_fv1_3 <= 12.0f)) {
                D_80140200 = 0x258;
            }
        }
        if (arg0->fD0 == 0x1E) {
            temp_fv1_4 = arg0->fDC;
            if ((5.0f <= temp_fv1_4) && (temp_fv1_4 <= 14.0f)) {
                D_80140200 = 0x320;
            }
            if ((39.0f <= arg0->fDC) && (arg0->fDC <= 42.0f)) {
                D_80140200 = 0x190;
            }
            if (42.0f < arg0->fDC) {
                D_80140200 = 0;
            }
        }
        if (arg0->fD0 == 0x1A) {
            temp_fv1_5 = arg0->fDC;
            if ((7.0f < temp_fv1_5) && (temp_fv1_5 < 24.0f)) {
                D_80140200 = -0x12C;
                arg0->f74 = 0;
            }
        }
        if (arg0->fD0 == 0x1B) {
            D_80140200 = -0x258;
            arg0->f74 = 0;
        }
        if (arg0->fD0 == 0x2A) {
            D_80140200 = 0;
            temp_v1_11 = gCamSpeedScale * 0xC00;
            arg0->f14 = (s32) (arg0->f14 - temp_v1_11);
            temp_a0_4 = arg0->f70 - temp_v1_11;
            arg0->f70 = temp_a0_4;
            if (temp_a0_4 < 0) {
                arg0->f14 = 0;
                actorSetAnimIfChanged(arg0, 0x2B, 0x100);
                D_80140238 = 0;
            }
        }
        speedOverride = arg0->f94;
        if (speedOverride != 0) {
            D_80140200 = speedOverride;
        }
        if (arg0->fD0 == 0x2A) {
            gravity = 0.0f;
            arg0->f50 = 0.0f;
        }
        if (arg0->fB8 == 5) {
            spawnRandomEffect(arg0);
        }
        if (arg0->fB8 == 4) {
            spawnSmokePuff(arg0);
        }
        if (arg0->fB8 == 6) {
            spawnSmokePuff(arg0);
        }
        arg0->f4C = (f32) ((s32) (D_80140200 * fixedSin((*(u16 *)((u8 *)arg0 + 0x12)))) >> 0xF);
        arg0->f54 = (f32) ((s32) (D_80140200 * fixedCos((*(u16 *)((u8 *)arg0 + 0x12)))) >> 0xF);
        arg0->f50 = (f32) (arg0->f50 - (gFrameDeltaSec * gravity));
        if (arg0->f90 == 0) {
            arg0->f4C = (f32) (arg0->f4C + gFrameVelocity[0]);
            arg0->f54 = (f32) (arg0->f54 + gFrameVelocity[2]);
            gFrameVelocity[0] = (f32) (gFrameVelocity[0] - (gFrameDeltaSec * gFrameVelocity[0]));
            gFrameVelocity[2] = (f32) (gFrameVelocity[2] - (gFrameDeltaSec * gFrameVelocity[2]));
        }
        arg0->f4C = (f32) (gFrameDeltaSec * arg0->f4C);
        arg0->f50 = (f32) (gFrameDeltaSec * arg0->f50);
        arg0->f54 = (f32) (gFrameDeltaSec * arg0->f54);
        slidePlayerAlongWalls(arg0, &arg0->f4, &arg0->f4C);
        arg0->f4 += arg0->f4C;
        arg0->f4C /= gFrameDeltaSec;
        arg0->f8 += arg0->f50;
        arg0->f50 /= gFrameDeltaSec;
        arg0->fC += arg0->f54;
        arg0->f54 /= gFrameDeltaSec;
        clampCameraToBounds(arg0);
        if (arg0->fD0 == 0x2C) {
            puff = spawnSmokePuff(arg0);
            M2C_FIELD(puff, f32 *, 8) = (f32) (M2C_FIELD(puff, f32 *, 8) - 50.0f);
        }
        camMode = cameraGetMode();
        switch (camMode) {                        /* switch 1; irregular */
        case 1:                                     /* switch 1 */
            if (gCamUseHeightTrack != 0) {
                arg0->fC = (f32) 180.0f;
            }
            if (arg0->f4 < -1897.0f) {
                arg0->f4 = (f32) -1897.0f;
            }
            if (13535.0f < arg0->f4) {
                arg0->f4 = (f32) 13535.0f;
            }
            break;
        case 33:                                    /* switch 1 */
            if (arg0->fC < -3000.0f) {
                arg0->fC = (f32) -3000.0f;
            }
            break;
        }
        D_801401E4 = arg0->fDC;
        stepResult = animStepKeys(arg0);
        if ((f64) arg0->f50 < -3500.0) {
            actorSetAnimIfChanged(arg0, 0x10, 0x100);
        }
        animId = arg0->fD0;
        switch (animId) {
        case 37:
            if (stepResult != 0) {
                actorSetAnimIfChanged(arg0, 0x24, 0x100);
            }
            break;
        case 45:
            if ((stepResult != 0) && (arg0->f50 <= 0.0f)) {
                actorSetAnimIfChanged(arg0, 0x2B, 0x100);
            }
            break;
        case 32:
            if ((stepResult != 0) && (arg0->f90 == 0)) {
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 44:
            if (stepResult != 0) {
                updateActorSpeedAnim(arg0, stepResult);
                if (gCameraOnPlatform != 0) {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x19);
                    queueSoundReset();
                    gCameraOnPlatform = 0;
                } else {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x34);
                    queueSoundReset();
                }
            }
            break;
        case 28:                                    /* switch 2 */
            if ((8.0f <= arg0->fDC) && (D_800B4CE4 == NULL) && (D_8014020C <= 0)) {
                D_8014020C = 0x64;
                arg0->fB8 = 2;
                arg0->fE4 = getImageEffectParam(2);
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x7E);
                queueSoundReset();
                effect = spawnImageEffect(0x7C);
                M2C_FIELD(effect, s32 *, 0x68) = (s32) (arg0->f68 + 1);
                M2C_FIELD(effect, s32 *, 0x14) = 0x2000;
                D_800B4CE4 = effect;
                M2C_FIELD(effect, s32 *, 0x10) = (s32) arg0->f10;
                actorSetVelocityFromYaw(effect, 0x5DC);
                effect = D_800B4CE4;
                M2C_FIELD(effect, M2C_UNK **, 0x9C) = &updateProjectile;
                M2C_FIELD(effect, s32 *, 0x64) = 0xC8;
                M2C_FIELD(effect, s32 *, 0) = 0x12C;
                M2C_FIELD(effect, f32 *, 4) = (f32) arg0->f4;
                M2C_FIELD(effect, f32 *, 8) = (f32) (arg0->f8 + 300.0f);
                M2C_FIELD(effect, f32 *, 0xC) = (f32) arg0->fC;
                syncActorPrevPos(effect);
            }
            /* fallthrough */
        case 29:
            if (stepResult != 0) {
                updateActorSpeedAnim(arg0, stepResult);
                M2C_FIELD(arg0, M2C_UNK **, 0x98) = &renderActorModel;
            }
            break;
        case 26:                                    /* switch 2 */
        case 27:                                    /* switch 2 */
            if (stepResult == 0) {
                temp_fv1_6 = arg0->fDC;
                if ((7.0f < temp_fv1_6) && (temp_fv1_6 < 24.0f)) {
                    arg0->f74 = 0;
                }
                if (stepResult != 0) {
                    goto block_181;
                }
            } else {
block_181:
                if (gCameraOnPlatform != 0) {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x19);
                    queueSoundReset();
                    gCameraOnPlatform = 0;
                } else {
                    sendAudioCommand(0xC, 0x80);
                    sendAudioCommand(8, 0x34);
                    queueSoundReset();
                }
                updateActorSpeedAnim(arg0, stepResult);
                arg0->f74 = 1;
            }
            break;
        case 13:
        case 19:
            if (gPadPressed[arg0->fBC] & 0x4000) {
                D_8014023C = 1;
            }
            if ((D_8014023C != 0) && (temp_ft0 = (f64) arg0->fDC, (9.0 < temp_ft0)) && (temp_ft0 <= ((f64) gCamSpeedScale + 9.0 + 1.0))) {
                sendSoundCommandSetAlt();
                actorSetAnim(arg0, 0xE, 0x100);
                arg0->f88 = 0;
                arg0->f74 = 0;
                D_8014023C = 0;
                arg0->f78 ^= 1;
                break;
            }
            goto block_202;
        case 14:
            if (gPadPressed[arg0->fBC] & 0x4000) {
                D_8014023C = 1;
            }
            if (D_8014023C != 0) {
                temp_ft0_2 = (f64) arg0->fDC;
                if ((9.0 < temp_ft0_2) && (temp_ft0_2 <= ((f64) gCamSpeedScale + 1.0 + 9.0))) {
                    actorSetAnim(arg0, 0xF, 0x100);
                    arg0->f88 = 0;
                    arg0->f74 = 0;
                    D_8014023C = 0;
                    arg0->f78 ^= 1;
                    break;
                }
            }
            goto block_202;
        case 15:
            temp_fv1_7 = (f64) arg0->fDC;
            if ((4.0 < temp_fv1_7) && (temp_fv1_7 <= 6.0)) {
                sendSoundCommandSetAlt();
            }
            goto block_202;
        case 21:
            arg0->f74 = 0;
        case 16:
        case 18:
        case 30:
        case 35:
        case 38:
        case 39:
block_202:
            if (stepResult != 0) {
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 17:
            if (stepResult != 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x35);
                queueSoundReset();
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 5:                                     /* switch 2 */
        case 12:                                    /* switch 2 */
            if (gPadPressed[arg0->fBC] & 0x2000) {
                actorSetAnimIfChanged(arg0, 0x2A, 0x100);
                D_800B4CFC = 0;
                arg0->f7C = 9;
                arg0->f70 = 0x10000;
            }
            if ((gPadPressed[arg0->fBC] & 0x4000) && (D_80140200 >= 0x191)) {
                D_80140200 = (D_80140200 * 0x96) / 100;
                actorSetAnimIfChanged(arg0, 0x11, 0x100);
            }
            break;
        case 1:
        case 6:
block_211:
            if ((handleCancelButton(arg0) == 0) && (tryStartRTriggerAnim(arg0) == 0)) {
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 36:
            if (!(padButtons[arg0->fBC] & 0x10)) {
                actorSetAnimIfChanged(arg0, 0x26, 0x100);
                break;
            }
            if (D_80140200 > 0) {
                actorSetAnimIfChanged(arg0, 0xB, 0x100);
            }
            break;
        case 11:                                    /* switch 2 */
            keepSound = 1;
            if (!(padButtons[arg0->fBC] & 0x10)) {
                actorSetAnimIfChanged(arg0, 0x26, 0x100);
                keepSound = 0;
                sendAudioCommand(0x20, 0);
            } else if ((D_80140200 <= 0) && (stepResult != 0)) {
                actorSetAnimIfChanged(arg0, 0x24, 0x100);
                keepSound = 0;
            }
            temp_fv1_8 = (f64) arg0->fDC;
            if (2.0 <= temp_fv1_8) {
                if (temp_fv1_8 <= ((f64) gCamSpeedScale + 2.0)) {
                    if ((keepSound != 0) && (arg0->fCC == 0)) {
                        sendAudioCommand(0xC, 0x80);
                        sendAudioCommand(8, 3);
                        arg0->fCC = 1;
                    }
                } else {
                    arg0->fCC = 0;
                }
            } else {
                arg0->fCC = 0;
            }
            break;
        case 2:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
            temp_fv1_9 = (f64) D_801401E4;
            if ((((temp_fv1_9 <= 1.0) || ((20.0 <= temp_fv1_9) && (stepResult != 0))) && (1.0 <= (f64) arg0->fDC)) || (((f64) D_801401E4 <= 12.0) && (12.0 <= (f64) arg0->fDC))) {
                updateComboMusicCue();
            }
            goto block_211;
        case 4:                                     /* switch 2 */
        case 47:                                    /* switch 2 */
            temp_fv1_10 = (f64) D_801401E4;
            if ((((temp_fv1_10 <= 1.0) || ((20.0 <= temp_fv1_10) && (stepResult != 0))) && (1.0 <= (f64) arg0->fDC)) || (((f64) D_801401E4 <= 11.0) && (11.0 <= (f64) arg0->fDC))) {
                updateComboMusicCue();
            }
            if (gPadPressed[arg0->fBC] & 0x2000) {
                arg0->f74 = 0;
                actorSetAnimIfChanged(arg0, 0x12, 0x100);
                spawnSmokePuff(arg0);
                spawnSmokePuff(arg0);
                spawnSmokePuff(arg0);
                spawnSmokePuff(arg0);
                sendSoundCommandSet();
            } else if (handleCancelButton(arg0) == 0) {
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 10:
            if (!(padButtons[0] & 0x4000)) {
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 20:
            if (stepResult != 0) {
                arg0->f10 = (s32) (arg0->f10 + 0x8000);
                updateActorSpeedAnim(arg0, stepResult);
            }
            break;
        case 22:
            if (stepResult != 0) {
                updateActorSpeedAnim(arg0, stepResult);
            }
        default:
            updateActorSpeedAnim(arg0, stepResult);
            break;
        case 42:
        case 43:
            break;
        }
        if (collideActorWithWorld(arg0) == 0) {
            stepResult = updateGroundContact(arg0);
            arg0->f90 = stepResult;
            if (stepResult != 0) {
                handleActorHit(arg0, D_8014022C, 0);
            }
            if (((f64) D_80140140 != -1000000.0) && (arg0->f8 < (f32) (D_80140140 - 0xC8))) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x19);
                queueSoundReset();
                arg0->f8 = (f32) (D_80140140 - 0xC8);
                actorSetAnimIfChanged(arg0, 0x17, 0x100);
                M2C_FIELD(arg0, M2C_UNK **, 0x9C) = &updatePlayerSteerState;
            }
        } else {
            arg0->f90 = 1;
            M2C_FIELD(&D_800B4C1C, s32 *, 0) = 0;
            M2C_FIELD(&D_800B4C1C, s32 *, 8) = 0;
            M2C_FIELD(&D_800B4C1C, f32 *, 4) = (f32) 1.0f;
        }
    }
}

