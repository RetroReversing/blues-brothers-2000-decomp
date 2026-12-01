#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* identical to func_800AD17C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s16 gSongVolume;
extern s16 gEffectsVolume;

/* Sets the song volume (flag 1) and/or the effects volume (flag 2) to the given value, following libmus's MUSFLAG_SONGS and MUSFLAG_EFFECTS bits. */ void func_8008D06C(s32 flags, s16 volume) {
    if (flags & 1) {
        gSongVolume = volume;
    }
    if (flags & 2) {
        gEffectsVolume = volume;
    }
}

