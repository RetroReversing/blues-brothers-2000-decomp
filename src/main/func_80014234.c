#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void sendAudioCommand(s32, s32);
s32 spawnSpinningDebris(s32);

/* Plays the debris sound effects, then spawns a burst of spinning debris pieces and returns the last one. */ s32 func_80014234(s32 arg0) {
    s32 i;
    s32 lastDebris;
    s32 count = 5;

    sendAudioCommand(0xC, 0x80);
    sendAudioCommand(8, 0xA7);
    for (i = 0; i < count; i++) {
        lastDebris = spawnSpinningDebris(arg0);
    }
    return lastDebris;
}

