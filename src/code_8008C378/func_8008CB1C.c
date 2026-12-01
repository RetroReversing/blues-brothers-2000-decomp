#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* Partial candidate from function #317827580862 in project #74; rechecked locally. */
/* adapted from similar verified C in func_8008A388 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_800800E8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B48 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800683D4 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 scaleByNoiseState(s32 scale);

/* Reads two bytes of note data: the first is scaled by a random value and stored at arg0+0xB5, then the second is added and stored there too. Returns the data pointer past both bytes. */
/* Reads two note bytes from src: the first is scaled by the noise register, the second is added to it, and the sum is stored at state+0xB5; returns the source pointer past both bytes. */ unsigned char *func_8008CB1C(char *state, unsigned char *src) {
    int sample = scaleByNoiseState(*src++);
    state[188] = sample;
    sample += *src;
    state[188] = sample;
    return src + 1;
}

