#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 sendAudioCommand(s32, s32);            /* extern */
s32 advanceTableEntry(void *, s32);             /* extern */
extern s32 gSaveCharacter;
extern s32 gFrameScale;
extern u32 gPadPressed;
extern s32 func_80023078;
extern s32 drawCreditsScreen;

/* Credits state: waits for its timer to run out or for Start to be pressed, then sends the cue and advances. */ void func_80030D6C(void *state) {
    s32 skipPressed;
    s32 timer;
    u32 startMask;

    skipPressed = 0;
    if (M2C_FIELD(state, s32 *, 0x7C) != 0) {
        M2C_FIELD(state, s32 *, 0x7C) = 0;
        M2C_FIELD(state, s32 *, 0x64) = 0;
        M2C_FIELD(state, s32 *, 0xBC) = 1;
    }
    M2C_FIELD(state, s32 **, 0x98) = &drawCreditsScreen;
    if (gSaveCharacter != 0) {
        skipPressed = (u32) gPadPressed >> 0xC;
        skipPressed &= 1;
    } else if (M2C_FIELD(state, s32 *, 0xBC) == 0) {
        startMask = gPadPressed & 0x1000;
        skipPressed = startMask != 0;
    }
    timer = M2C_FIELD(state, s32 *, 0x64) + gFrameScale;
    M2C_FIELD(state, s32 *, 0x64) = timer;
    if ((timer >= 0xBB9) || (skipPressed != 0)) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x9F);
        M2C_FIELD(state, s32 **, 0x98) = (s32 *) ((s8 *) &func_80023078 + 8);
        gPadPressed = 0;
        advanceTableEntry(state, 1);
    }
}

