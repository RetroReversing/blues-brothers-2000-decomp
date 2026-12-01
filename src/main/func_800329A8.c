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

M2C_UNK setCurrentSoundId(s32);                         /* extern */
M2C_UNK stopSoundById(M2C_UNK);                     /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
s32 approachS32(M2C_UNK, s32, M2C_UNK);           /* extern */
s32 tickActorTimerExpired(void *);                          /* extern */
M2C_UNK setScreenFadeOpaque();                            /* extern */
M2C_UNK advanceTableEntry(void *, M2C_UNK);             /* extern */
extern s32 gCurrentSoundId;
extern s32 D_800B9C70;
extern s32 gPadPressed;
extern M2C_UNK func_80023078;
extern M2C_UNK drawVoiceCueImage;

/* Ducks the current sound while a voice cue plays: fades the volume up and plays cue 0xB9458F with a timer. When the cue ends (timer or button press), it fades back down, restores the saved sound and stops the cue. */ void func_800329A8(void *self) {
    M2C_UNK var_a0;

    if (M2C_FIELD(self, s32 *, 0x7C) != 0) {
        M2C_FIELD(self, s32 *, 0x94) = 1;
        M2C_FIELD(self, M2C_UNK **, 0x98) = &drawVoiceCueImage;
        M2C_FIELD(self, s32 *, 0x7C) = 0;
        M2C_FIELD(self, s32 *, 0x6C) = 0;
        gPadPressed = 0;
        M2C_FIELD(self, s32 *, 0x90) = (s32) gCurrentSoundId;
        M2C_FIELD(self, s32 *, 0x64) = 0x2BC;
        setCurrentSoundId(0xB9458F);
        M2C_FIELD(self, s32 *, 8) = 0;
    }
    if (M2C_FIELD(self, s32 *, 0x94) != 0)
    {
      M2C_FIELD(self, s32 *, 0x6C) = approachS32(0xFF, M2C_FIELD(self, s32 *, 0x6C), 5);
    }
    else
    {
      M2C_FIELD(self, s32 *, 0x6C) = approachS32(0, M2C_FIELD(self, s32 *, 0x6C), 5);
    }
    if (M2C_FIELD(self, s32 *, 0x94) != 0) {
        if ((tickActorTimerExpired(self) != 0) || (gPadPressed & 0x9000)) {
            sendAudioCommand(0xC, 0x80);
            sendAudioCommand(8, 0xA0);
            M2C_FIELD(self, s32 *, 0x94) = 0;
        }
        if (M2C_FIELD(self, s32 *, 0x94) == 0) {
            goto block_9;
        }
    } else {
block_9:
        if (M2C_FIELD(self, s32 *, 0x6C) == 0) {
            setScreenFadeOpaque();
            M2C_FIELD(self, M2C_UNK **, 0x98) = (M2C_UNK *) (&func_80023078 + 2);
            advanceTableEntry(self, 1);
            setCurrentSoundId(M2C_FIELD(self, s32 *, 0x90));
            stopSoundById(0xB9458F);
            D_800B9C70 = 1;
        }
    }
}

