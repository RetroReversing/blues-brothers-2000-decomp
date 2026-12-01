#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s16 fixedCos(u16);
s16 fixedSin(u16);
void *findActorByKey(s32, void *);
void sendAudioCommand(s32, s32);
void aimObjAtPoint(void *, s32 *);
s32 advanceAnimFrame(void *);
void debugPrintf(char *);
extern char D_800085EC[];

typedef struct ObjK {
    s32 f0;
    f32 x;
    f32 y;
    f32 z;
    s16 f10;
    u16 yaw;
    u8 pad14[0x5C - 0x14];
    s32 f5C;
    u8 pad60[0x70 - 0x60];
    s32 f70;
    u8 pad74[0x7C - 0x74];
    s32 f7C;
    s32 f80;
    u8 pad84[0xA0 - 0x84];
    void (*fA0)(struct ObjK *);
    u8 padA4[0xDC - 0xA4];
    f32 fDC;
} ObjK;

extern ObjK *gCameraRig;
extern ObjK *gGameState;

/* Per-frame cop arrest update: when first run, places the cop beside the player and points the camera at it; otherwise it tracks the player and, once close enough, sends the arrest commands and finishes. */ void func_8005BB3C(ObjK *cop) {
    s32 pos[3];
    ObjK *player;
    ObjK *camActor;

    if (cop->f7C == 0) {
        gGameState->f70 = 1;
        player = findActorByKey(0x101F, NULL);
        if (player == NULL) {
            cop->fA0(cop);
            return;
        }
        *(s32 *)&cop->f10 = *(s32 *)&player->f10;
        cop->x = player->x + (f32)((fixedSin(cop->yaw) * 15) >> 11);
        cop->z = player->z + (f32)((fixedCos(cop->yaw) * 15) >> 11);
        cop->y = player->y;
        cop->f7C = 1;
        camActor = findActorByKey(0x11F, NULL);
        if (camActor == NULL) {
            debugPrintf(D_800085EC);
        }
        gCameraRig->x = camActor->x;
        gCameraRig->y = camActor->y;
        gCameraRig->z = camActor->z;
        pos[0] = cop->x;
        pos[1] = cop->y + 225.0f;
        pos[2] = cop->z;
        aimObjAtPoint(gCameraRig, pos);
    }
    player = findActorByKey(0x101F, NULL);
    if (player != NULL) {
        *(s32 *)&cop->f10 = *(s32 *)&player->f10;
        cop->x = player->x + (f32)((fixedSin(cop->yaw) * 15) >> 11);
        cop->z = player->z + (f32)((fixedCos(cop->yaw) * 15) >> 11);
        cop->y = player->y;
    }
    advanceAnimFrame(cop);
    if (cop->fDC > 50.0f) {
        if (cop->f80 == 0) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0x56);
            cop->f80 = 1;
        }
        cop->f5C -= 15;
        if (cop->f5C < 15) {
            cop->fA0(cop);
        }
    }
}

