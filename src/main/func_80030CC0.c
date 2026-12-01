#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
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

s32 isPadConnected(M2C_UNK);                         /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK advanceTableEntry(void *, M2C_UNK);             /* extern */
extern s32 gFogColorR;
extern s32 gFogColorG;
extern s32 gFogColorB;
extern s32 padButtons;
extern M2C_UNK drawMessageScreen;

/* Runs the message screen each frame: if its close flag is set it clears fog and display state; while the message runs it advances the entry (a pressed button sets the done flag); when finished it switches to drawMessageScreen. */ /* Runs the message screen each frame: if its close flag is set it clears fog and display state; while the message runs it advances the entry (A/B-style button sets the done flag); when finished it switches to drawMessageScreen. */ void func_80030CC0(void *screen) {
    if (M2C_FIELD(screen, s32 *, 0x7C) != 0) {
        gFogColorB = 0;
        gFogColorG = 0;
        M2C_FIELD(screen, s32 *, 0xFC) = 0;
        M2C_FIELD(screen, s32 *, 0x7C) = 0;
        gFogColorR = 0;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x98);
    }
    if (isPadConnected(0) != 0) {
        M2C_FIELD(screen, s32 *, 0x64) = 0x64;
        if (padButtons & 0x1000) {
            M2C_FIELD(screen, s32 *, 0xFC) = 1;
        }
        advanceTableEntry(screen, 1);
        return;
    }
    M2C_FIELD(screen, M2C_UNK **, 0x98) = &drawMessageScreen;
}

