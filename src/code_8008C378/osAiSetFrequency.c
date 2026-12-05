#include "common.h"

extern s32 osCounterRate;

/* Sets the audio DAC rate for a playback frequency. Returns the actual rate
 * programmed, or -1 if the frequency is too high to reach. */
s32 osAiSetFrequency(u32 frequency) {
    register unsigned int dacRate;
    register unsigned char bitRate;
    register float f;

    f = osCounterRate / (float)frequency + .5f;
    dacRate = f;

    if (dacRate < 132) {
        return -1;
    }

    bitRate = dacRate / 66;

    if (bitRate > 16) {
        bitRate = 16;
    }

    *(vu32 *)0xA4500010 = (u32)(dacRate - 1);
    *(vu32 *)0xA4500014 = (u32)(bitRate - 1);

    *(vu32 *)0xA4500008 = (u32)(1);

    return osCounterRate / (s32)dacRate;
}
