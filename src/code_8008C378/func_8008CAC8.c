#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* draft from the matched look-alike readNoiseNoteBytesB (100% similar), tried by autopilot */
/* Partial candidate from function #317827580863 in project #74; rechecked locally. */
/* adapted from similar verified C in func_8008A3D8 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80080138 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098B98 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068424 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in FrandNote in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 scaleByNoiseState(s32 scale);

/* Reads two bytes from src: the first is scaled by the noise register, the second is added to it, and the sum is stored at state+0xB9; returns the source pointer past both bytes. */ u8 *func_8008CAC8(u8 *state, u8 *src) {
    s32 sample;

    sample = scaleByNoiseState(*src++);
    state[0xB9] = sample;
    sample += *src;
    state[0xB9] = sample;
    return src + 1;
}

