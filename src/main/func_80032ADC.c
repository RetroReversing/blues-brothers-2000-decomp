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
void setCurrentSoundId(s32);
void stopSoundById(s32);
s32 approachS32(s32, s32, s32);
void advanceTableEntry(void *, s32);
extern s32 gCurrentSoundId;
extern s32 gSaveCharacter;
extern s32 D_800B9C70;
extern s32 gPadPressed;
extern char func_80023078[];
extern s32 drawSlideOutImage;

/* Runs a screen slide-out: fades the overlay in or out and slides the panel up past -350, then hands off to the next screen and restores the previous sound. */ void func_80032ADC(void *screen) {
    if (gSaveCharacter != 0) {
        advanceTableEntry(screen, 1);
        return;
    }
    if (M2C_FIELD(screen, s32 *, 0x7C) != 0) {
        M2C_FIELD(screen, s32 *, 0x94) = 1;
        M2C_FIELD(screen, s32 **, 0x98) = &drawSlideOutImage;
        M2C_FIELD(screen, s32 *, 0x7C) = 0;
        M2C_FIELD(screen, s32 *, 0x6C) = 0;
        gPadPressed = 0;
        M2C_FIELD(screen, s32 *, 0x90) = gCurrentSoundId;
        M2C_FIELD(screen, s32 *, 0x64) = 0x2BC;
        setCurrentSoundId(0xB9458F);
        M2C_FIELD(screen, f32 *, 8) = 240.0f;
    }
    if (M2C_FIELD(screen, s32 *, 0x94) != 0) {
        M2C_FIELD(screen, s32 *, 0x6C) = approachS32(0xFF, M2C_FIELD(screen, s32 *, 0x6C), 5);
    } else {
        M2C_FIELD(screen, s32 *, 0x6C) = approachS32(0, M2C_FIELD(screen, s32 *, 0x6C), 5);
    }
    if (M2C_FIELD(screen, s32 *, 0x94) != 0 && M2C_FIELD(screen, f32 *, 8) < -350.0f) {
        M2C_FIELD(screen, void **, 0x98) = func_80023078 + 8;
        advanceTableEntry(screen, 1);
        setCurrentSoundId(M2C_FIELD(screen, s32 *, 0x90));
        stopSoundById(0xB9458F);
        D_800B9C70 = 1;
    }
}

