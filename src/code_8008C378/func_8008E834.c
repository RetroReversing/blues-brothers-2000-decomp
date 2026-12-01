#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Snd8E834 {
    u8 pad0[0x24];
    f32 f24;
    f32 f28;
    f32 f2C;
    u8 pad30[0x4C - 0x30];
    f32 f4C;
    f32 f50;
    u8 pad54[0xAA - 0x54];
    u16 fAA;
    u8 padAC[0xB8 - 0xAC];
    u8 fB8;
    u8 padB9[2];
    u8 fBB;
} Snd8E834;
typedef struct Voice8E834 {
    u8 pad[0x1C];
} Voice8E834;
f32 expApprox(f32);
void alSynSetPitch(void *, void *, f32);
extern f64 D_80009CE8;
extern f64 D_80009CF0;
extern f32 D_80009CF8;
extern Voice8E834 *gVoices;
extern char gSynth[];

/* Recomputes a voice's pitch from its channel's base pitch, bend and glide state, and sends it to the synth only when it changes. */ void func_8008E834(Snd8E834 *chan, s32 voiceIndex, f32 bendOffset) {
    f32 pitch;
    f32 r;
    u8 steps;

    pitch = chan->f2C;
    steps = chan->fB8;
    if (steps != 0) {
        if (chan->fB8 >= chan->fAA) {
            pitch = chan->f4C + (pitch - chan->f4C) / (s32)steps * (s32)chan->fAA;
        }
        chan->f50 = pitch;
    }
    pitch += bendOffset + chan->f24;
    if (pitch != chan->f28) {
        chan->f28 = pitch;
        pitch = expApprox(pitch * D_80009CE8);
        if (pitch > D_80009CF0) {
            pitch = D_80009CF8;
            chan->fBB = 0;
        }
        alSynSetPitch(gSynth, &gVoices[voiceIndex], pitch);
    }
}

