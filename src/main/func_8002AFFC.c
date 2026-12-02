#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[4];
    f32 x, y, z;
    u16 unk10;
    u16 unk12;
} Obj;

typedef struct {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[0x64 - 0x10];
    s32 unk64;
    s32 unk68;
    u8 pad6C[0x70 - 0x6C];
    s32 unk70;
    s32 ch;
    s32 range;
    s32 active;
    u8 pad80[0x84 - 0x80];
    s32 unk84;
    s32 unk88;
    s32 pan;
    s32 vol;
    s32 unk94;
    u8 pad98[0xA0 - 0x98];
    void *cb;
} Snd;

s32 isqrtS32(s32);
s32 atan2S16(s32, s32);
void sendAudioCommand(s32, void *);
s16 fixedSin(u16);
void releaseSoundObject(void *);
extern Obj *gCameraRig;
extern Obj *gPlayerActor;
extern s32 sSoundChannelMaxVol[];

/* Positional sound update: attenuates volume and sets stereo pan from the sound's
 * distance and bearing relative to the camera, then sends the audio update. Once
 * the listener leaves range the sound fades out and is released. */
void func_8002AFFC(Snd *snd)
{
    s32 ang;
    s32 dist;
    s32 dx, dy, dz;
    s32 pan;
    s32 vol;
    s32 ch;
    s32 t;

    snd->unk68 = -1;
    snd->cb = (void *)releaseSoundObject;
    ang = atan2S16(gCameraRig->x - snd->x, gCameraRig->z - snd->z);
    dx = gPlayerActor->x - snd->x;
    dy = gPlayerActor->y - snd->y;
    dz = gPlayerActor->z - snd->z;
    dist = isqrtS32(dx * dx + dy * dy + dz * dz);
    if (dist < snd->range) {
        snd->active = 1;
        pan = 0x80 - (fixedSin(gCameraRig->unk12 - ang) >> 8);
        if (pan < 0) {
            pan = 0;
        }
        if (pan > 256) {
            pan = 256;
        }
        vol = ((snd->range - dist) << 7) / snd->range;
        ch = snd->ch;
        snd->unk84 = 0x80 - vol;
        snd->unk88 = 0;
        snd->pan = pan;
        snd->vol = ((snd->range - dist) << 7) / snd->range;
        snd->unk94 = ch;
        t = sSoundChannelMaxVol[ch] < snd->vol;
        if (t) {
            snd->vol = sSoundChannelMaxVol[ch];
        }
        sendAudioCommand(0x11, snd);
    } else if (snd->active != 0) {
        snd->unk94 = -1;
        t = snd->unk70 * 100;
        snd->unk64 = t;
        sendAudioCommand(0x11, snd);
        snd->active = 0;
    }
}
