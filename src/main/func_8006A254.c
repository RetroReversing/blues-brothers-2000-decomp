#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x44 - 0x10];
    f32 ground;
    u8 pad48[0x70 - 0x48];
    s32 id;
    u8 pad74[0x90 - 0x74];
    s32 sound;
} Actor;

extern Actor *gPlayerActor;
extern u8 gCamModeVisited[];
extern s32 gCamSpeedScale;
f32 approachF32(f32, f32, f32);
void playSpatialSound(s32, s32, Actor *);

/* Raises actors near the camera target toward their ground height plus 450 once the matching camera mode has been visited, plays a sound on first arrival, and lowers them back to ground when the camera is far away. */ void func_8006A254(Actor *actor)
{
    f32 dx;
    f32 dz;
    f32 dist;
    u8 flag;

    dx = actor->x - gPlayerActor->x;
    dz = actor->z - gPlayerActor->z;
    dist = sqrtf(dx * dx + dz * dz);
    if (dist < 600.0f) {
        if (actor->id == 1) {
            if (gCamModeVisited[2] != 0 && gCamModeVisited[3] != 0 && gCamModeVisited[4] != 0 && gCamModeVisited[5] != 0) {
                actor->y = approachF32(actor->ground + 450.0f, actor->y, gCamSpeedScale * 6);
                if (actor->sound == 0) {
                    playSpatialSound(0x45, 6000, actor);
                    actor->sound = 1;
                }
            }
        } else if (actor->id == 3) {
            if (gCamModeVisited[2] != 0) {
                actor->y = approachF32(actor->ground + 450.0f, actor->y, gCamSpeedScale * 6);
                if (actor->sound == 0) {
                    playSpatialSound(0x45, 6000, actor);
                    actor->sound = 1;
                }
            }
        } else if (actor->id == 4) {
            if (gCamModeVisited[3] != 0) {
                actor->y = approachF32(actor->ground + 450.0f, actor->y, gCamSpeedScale * 6);
                if (actor->sound == 0) {
                    playSpatialSound(0x45, 6000, actor);
                    actor->sound = 1;
                }
            }
        } else if (actor->id == 5) {
            if (gCamModeVisited[4] != 0) {
                actor->y = approachF32(actor->ground + 450.0f, actor->y, gCamSpeedScale * 6);
                if (actor->sound == 0) {
                    playSpatialSound(0x45, 6000, actor);
                    actor->sound = 1;
                }
            }
        } else {
            if (actor->sound == 0) {
                playSpatialSound(0x45, 6000, actor);
                actor->sound = 1;
            }
            actor->y = approachF32(actor->ground + 450.0f, actor->y, gCamSpeedScale * 6);
        }
    } else {
        actor->y = approachF32(actor->ground, actor->y, gCamSpeedScale * 6);
        if (actor->sound != 0) {
            playSpatialSound(0x45, 6000, actor);
            actor->sound = 0;
        }
    }
}

