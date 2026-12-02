#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u16 unk10;
    u16 unk12;
} Obj;

s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, s32);
s16 fixedSin(u16);
extern Obj *gCameraRig;
extern Obj *gPlayerActor;
extern s32 sSoundChannelMaxVol[];

/* Plays a sound on a channel with volume and pan set from the distance and bearing between the camera and the source. */ void func_8002ADFC(s32 channel, s32 maxDist, Obj *source) {
    s32 bearing;
    s32 dist3d;
    s32 dx, dy, dz;
    s32 pan;
    s32 volume;

    bearing = atan2S16(gCameraRig->x - source->x, gCameraRig->z - source->z);
    dx = gPlayerActor->x - source->x;
    dy = gPlayerActor->y - source->y;
    dz = gPlayerActor->z - source->z;
    dist3d = isqrtS32(dx * dx + dy * dy + dz * dz);
    maxDist = maxDist * 5 / 4;
    if (dist3d < maxDist) {
        pan = 0x80 - (fixedSin(gCameraRig->unk12 - bearing) >> 8);
        if (pan < 0) {
            pan = 0;
        }
        if (pan > 256) {
            pan = 256;
        }
        volume = ((maxDist - dist3d) << 7) / maxDist;
        if (volume < 0) {
            volume = 0;
        }
        if (sSoundChannelMaxVol[channel] < volume) {
            volume = sSoundChannelMaxVol[channel];
        }
        sendAudioCommand(0xB, volume);
        sendAudioCommand(0xC, pan);
        sendAudioCommand(7, channel);
    }
}

