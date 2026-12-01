#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK warmUpIsqrtCache();                            /* extern */
M2C_UNK freeSoundBlockEntry(s32);                         /* extern */
M2C_UNK setCurrentSoundId(M2C_UNK);                     /* extern */
s32 loadSoundEffect(s32);                             /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK gSoundTestList;
extern s32 gPadPressed;
extern M2C_UNK drawActorBackdrop;

/* Sound test object: on first run starts the first sound in gSoundTestList; each button press stops the current sound and plays the next, wrapping to the start at the zero terminator. */ void func_80032C5C(void *soundTest) {
    s32 nextIndex;

    if (M2C_FIELD(soundTest, s32 *, 0x7C) != 0) {
        M2C_FIELD(soundTest, M2C_UNK **, 0x98) = &drawActorBackdrop;
        M2C_FIELD(soundTest, s32 *, 0x7C) = 0;
        M2C_FIELD(soundTest, s32 *, 0x84) = 0;
        gPadPressed = 0;
        M2C_FIELD(soundTest, s32 *, 0x64) = 0x2BC;
        setCurrentSoundId(0xB9458F);
        M2C_FIELD(soundTest, s32 *, 0x60) = loadSoundEffect((&gSoundTestList)[M2C_FIELD(soundTest, s32 *, 0x70)]);
        setScreenFade(0, 0);
    }
    if (gPadPressed & 0x9000) {
        nextIndex = M2C_FIELD(soundTest, s32 *, 0x84) + 1;
        M2C_FIELD(soundTest, s32 *, 0x84) = nextIndex;
        if ((&gSoundTestList)[nextIndex] == 0) {
            M2C_FIELD(soundTest, s32 *, 0x84) = 0;
        }
        freeSoundBlockEntry(M2C_FIELD(soundTest, s32 *, 0x60));
        warmUpIsqrtCache();
        M2C_FIELD(soundTest, s32 *, 0x60) = loadSoundEffect((&gSoundTestList)[M2C_FIELD(soundTest, s32 *, 0x84)]);
        M2C_FIELD(soundTest, s32 *, 0x94) = 0xA;
    }
}


