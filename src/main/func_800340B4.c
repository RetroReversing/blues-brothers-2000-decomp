#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    f32 pos[3];
    s32 yaw;
    s32 unk14;
    u8 pad18[0x50 - 0x18];
    f32 unk50;
    u8 pad54[0x68 - 0x54];
    s32 unk68;
    u8 pad6C[0x90 - 0x6C];
    s32 mode;
    u8 pad94[0x9C - 0x94];
    void *callback;
} Player;

typedef struct {
    s32 unk0;
    f32 pos[3];
    s32 yaw;
    s32 pitch;
    u8 pad18[0x6C - 0x18];
    s32 preset;
    u8 pad70[0x74 - 0x70];
    s32 yawTarget;
    s32 dist;
    s32 distTarget;
    s32 pitchTarget;
    u8 pad84[0xBC - 0x84];
    s32 pad;
    s32 state;
} Camera;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 yaw;
    s32 pitch;
    s32 yawTarget;
} CamSave;

typedef struct {
    s32 dist;
    s32 pitch;
} CamPreset;

s16 fixedCos(u16);
s16 fixedSin(u16);
void updateCameraView(Camera *);
s32 shiftRightAwayFromZero();
s32 shiftRightTowardZero(s32, s32);
s32 approachAngle16(s32, s32, s32);
s32 wrapAngle16(s32);
void loadCameraDistEntry(Camera *);
void cameraPushFromWalls(Camera *);
s32 cameraAvoidWalls(Camera *);
s32 probeCameraOcclusion(Camera *);
void updatePlayerControl(void);
extern CamPreset cameraDistTable[];
extern s32 D_800B4BFC;
extern s32 D_800B9E88;
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern Player *gPlayerActor;
extern u32 padButtons[];
extern u32 gPadPressed;
extern s32 gStickX;
extern s32 gStickY[];
extern s32 gSavedCamPitch;
extern s32 gCameraOffsetZ;
extern s32 gCameraOffsetX;
extern s32 gSavedCamYaw;
extern CamSave gCameraSnapshot;
extern s32 gCameraResetTimer;
extern s32 gPursuitActive;
extern s32 D_80140030;
extern s32 D_80140200;
extern s32 D_80140228;

/* Orbits the camera around the player each frame: handles the look-around mode, pulls the camera in from walls, applies the stick and auto-yaw, and updates the camera view. */ void func_800340B4(Camera *cam) {
    f32 pad[20];
    f32 eye[3];
    f32 at[3];
    f32 pad2[36];
    f32 speed;
    u32 padBits;
    s32 yawStep;

    if (gPlayerActor == NULL) {
        updateCameraView(cam);
        return;
    }
    {
        gCameraSnapshot.x = cam->pos[0];
        gCameraSnapshot.y = cam->pos[1];
        gCameraSnapshot.z = cam->pos[2];
        gCameraSnapshot.yaw = cam->yaw;
        gCameraSnapshot.pitch = cam->pitch;
        gCameraSnapshot.yawTarget = cam->yawTarget;
        if (gCameraOffsetX == 0 && D_80140200 > 0) {
            cam->distTarget += shiftRightAwayFromZero(cameraDistTable[cam->preset].dist - cam->distTarget, cam->distTarget, 3);
        }
        if (cam->state != 2) {
            if (gPadPressed != 0 && cam->state == 1 && gPursuitActive == 0) {
                cam->state = 0;
                gPlayerActor->unk14 = 0;
                if (gPlayerActor->callback == updatePlayerControl) {
                    gPlayerActor->unk68 = 3;
                }
                cam->yaw = gSavedCamYaw;
                cam->pitch = gSavedCamPitch;
            } else if ((gPadPressed & 8) && cam->state == 0 && gPlayerActor->type == 3 &&
                       gPlayerActor->unk50 <= 0.0f && gPlayerActor->mode == 1) {
                gSavedCamYaw = cam->yaw;
                gSavedCamPitch = cam->pitch;
                cam->yaw = gPlayerActor->yaw;
                cam->pitch = 0;
                D_800B9E88 = 50;
                cam->pos[0] = gPlayerActor->pos[0];
                cam->pos[1] = gPlayerActor->pos[1] + 300.0f;
                cam->pos[2] = gPlayerActor->pos[2];
                cam->state = 1;
                gPlayerActor->unk68 = -1;
            }
            if (cam->state == 1) {
                cam->yaw += shiftRightTowardZero(gStickX, 3) * 80;
                cam->pitch -= shiftRightTowardZero(gStickY[0], 3) * 80;
                cam->pitch = wrapAngle16(cam->pitch);
                if (cam->pitch < -7000) {
                    cam->pitch = -7000;
                }
                if (cam->pitch > 9000) {
                    cam->pitch = 9000;
                }
                cam->pos[0] = gPlayerActor->pos[0];
                cam->pos[1] = gPlayerActor->pos[1] + 300.0f;
                cam->pos[2] = gPlayerActor->pos[2];
                updateCameraView(cam);
                D_80140228 = 0;
                D_800B9E88 = 50;
                gPlayerActor->yaw = cam->yaw;
                return;
            }
            D_800B9E88 = 100;
            if (!(padButtons[0] & 0x2000) && (gPadPressed & 4)) {
                cam->preset++;
                if (cam->preset >= 4) {
                    cam->preset = 0;
                }
                loadCameraDistEntry(cam);
            }
            cam->dist += shiftRightAwayFromZero(cam->distTarget - cam->dist, 3);
            D_80140030 = shiftRightTowardZero(D_80140030, 1);
        }
        cam->yaw = approachAngle16(cam->yawTarget, cam->yaw, 3);
        cam->yaw = cam->yawTarget;
        cam->pitch = approachAngle16(cam->pitchTarget, cam->pitch, 2);
        cam->pos[0] = gPlayerActor->pos[0] + (((-cam->dist * fixedSin(cam->yaw)) >> 15) * fixedCos(cam->pitch) >> 15);
        cam->pos[2] = gPlayerActor->pos[2] + (((-cam->dist * fixedCos(cam->yaw)) >> 15) * fixedCos(cam->pitch) >> 15);
        cam->pos[1] = gPlayerActor->pos[1] + ((-cam->dist * fixedSin(cam->pitch)) >> 15) + 200.0f;
        eye[0] = cam->pos[0];
        eye[1] = cam->pos[1];
        eye[2] = cam->pos[2];
        at[0] = gPlayerActor->pos[0];
        at[1] = gPlayerActor->pos[1] + 200.0f;
        at[2] = gPlayerActor->pos[2];
        cameraPushFromWalls(cam);
        cam->yaw += gCameraOffsetZ;
        cam->yawTarget += gCameraOffsetZ;
        if (gCameraOffsetX == 0) {
            cam->pitch = wrapAngle16(cam->pitch);
            if (cam->pitch < cameraDistTable[cam->preset].pitch) {
                gCameraOffsetX = 0x200;
            }
            if (cameraDistTable[cam->preset].pitch + 0x400 < cam->pitch) {
                gCameraOffsetX = -0x200;
            }
            cam->pitch += gCameraOffsetX;
            cam->pitchTarget += gCameraOffsetX;
            if (probeCameraOcclusion(cam) != 0) {
                cam->pitch -= gCameraOffsetX;
                cam->pitchTarget -= gCameraOffsetX;
            }
            gCameraOffsetX = 0;
        }
        cam->pitch += gCameraOffsetX;
        cam->pitchTarget += gCameraOffsetX;
        cam->pitch = wrapAngle16(cam->pitch);
        if (cam->pitch < -0x4000) {
            cam->pitch = -0x4000;
        }
        if (cam->pitch > 0x4000) {
            cam->pitch = 0x4000;
        }
        if (gPlayerActor->callback == updatePlayerControl) {
            if (padButtons[0] & 2) {
                cam->yaw += gCamSpeedScale << 8;
                if (cameraAvoidWalls(cam) == 0) {
                    cam->yawTarget = cam->yaw;
                } else {
                    gCameraResetTimer = 8;
                    cam->yaw -= gCamSpeedScale << 8;
                }
            }
            if (padButtons[0] & 1) {
                cam->yaw -= gCamSpeedScale << 8;
                if (cameraAvoidWalls(cam) == 0) {
                    cam->yawTarget = cam->yaw;
                } else {
                    gCameraResetTimer = 8;
                    cam->yaw += gCamSpeedScale << 8;
                }
            }
        }
        speed = 0.0f;
        if (padButtons[0] & 0x400) {
            speed = 1.0f;
        }
        padBits = padButtons[cam->pad];
        if (padBits & 0x2000) {
            if (padBits & 4) {
                speed = 1.0f;
            }
        }
        if (D_800B4BFC > 100000) {
            speed = 1.0f;
        }
        if (speed != 0.0f) {
            yawStep = shiftRightTowardZero(wrapAngle16(gPlayerActor->yaw - cam->yaw), 2);
            cam->yaw += yawStep;
            if (cameraAvoidWalls(cam) == 0) {
                D_800B4BFC = 0;
                cam->yawTarget = cam->yaw;
            } else {
                gCameraResetTimer = 8;
                cam->yaw -= yawStep;
            }
        }
        cam->pos[0] = gPlayerActor->pos[0] + (((-cam->dist * fixedSin(cam->yaw)) >> 15) * fixedCos(cam->pitch) >> 15);
        cam->pos[2] = gPlayerActor->pos[2] + (((-cam->dist * fixedCos(cam->yaw)) >> 15) * fixedCos(cam->pitch) >> 15);
        cam->pos[1] = gPlayerActor->pos[1] + ((-cam->dist * fixedSin(cam->pitch)) >> 15) + 200.0f;
        if (padButtons[0] != 0) {
            D_800B4BFC = 0;
        }
        if (shiftRightTowardZero(gStickX, 3) != 0) {
            D_800B4BFC = 0;
        }
        if (shiftRightTowardZero(gStickY[0], 3) != 0) {
            D_800B4BFC = 0;
        }
        D_800B4BFC += gFrameScale;
    }
    updateCameraView(cam);
}

