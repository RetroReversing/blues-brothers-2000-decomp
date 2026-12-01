#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void alSynSetPan(void *synth, void *voice, s32 pan);
void alSynSetVol(void *synth, void *voice, s16 vol, s32 t);
extern u8 *gVoices;
extern s32 D_8017B218;
extern u16 gSongVolume;
extern u16 gEffectsVolume;
extern u8 gSynth[];

/* Recomputes one voice's volume and pan from its channel and master levels, and
   sends each to the synth only when it has changed. */
void func_8008E6D4(u8 *chan, s32 voiceIndex) {
    u32 volume;
    u32 masterVol;

    volume = (u32) (chan[0xBC] * chan[0xC4] * chan[0xBB] * *(s16 *) (chan + 0x9E)) >> 13;
    if (volume > 0x7FFF) {
        volume = 0x7FFF;
    }
    if (*(s32 *) (chan + 0x78) == 0) {
        masterVol = gEffectsVolume;
    } else {
        masterVol = gSongVolume;
    }
    volume *= masterVol;
    volume >>= 15;
    if (*(s32 *) (chan + 0x10) != -1) {
        volume = (volume * *(s32 *) (chan + 0x10)) / *(u32 *) (chan + 0x1C);
    }
    if (volume != *(u16 *) (chan + 0xA0)) {
        *(u16 *) (chan + 0xA0) = volume;
        alSynSetVol(gSynth, gVoices + voiceIndex * 0x1C, volume, D_8017B218);
    }
    volume = ((chan[0xBD] * *(s16 *) (chan + 0xB0)) >> 7) & 0x7F;
    if (volume != chan[0xBE]) {
        chan[0xBE] = volume;
        alSynSetPan(gSynth, gVoices + voiceIndex * 0x1C, volume);
    }
}

