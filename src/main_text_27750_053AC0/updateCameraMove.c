#include "common.h"

typedef struct Actor {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x70 - 0x60];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x8C - 0x78];
    s32 unk8C;
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    void (*unkA0)(struct Actor *);
    struct Actor *unkA4;
    s32 unkA8;
} Actor;

s32 advanceAnimFrame(Actor *);
extern s32 gCamSpeedScale;

/* Per-frame camera move: waits for its target to be ready, advances the camera animation, then steps the camera distance toward the end and calls its finish callback when it arrives. */ void updateCameraMove(Actor *cam) {
    s32 dist;
    Actor *target;

    target = cam->unkA4;
    if (cam->unk70 == 0) {
        if ((target == NULL) || ((target->unk90 >= 2) && (target->unk8C >= 2))) {
            cam->unk70 = 1;
        }
        if (cam->unk70 != 0) {
            goto block_6;
        }
    } else {
block_6:
        if (advanceAnimFrame(cam) != 0) {
            cam->unk74 = 1;
        }
    }
    if (cam->unk74 != 0) {
        dist = cam->unk5C - (gCamSpeedScale * 0xC);
        cam->unk5C = dist;
        if (dist < 0xA) {
            if (target != NULL) {
                target->unkA8 = 0;
            }
            cam->unkA0(cam);
        }
    }
}
