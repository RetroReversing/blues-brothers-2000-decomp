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

M2C_UNK sendAudioCommand(M2C_UNK, s32);                /* extern */
M2C_UNK advanceTableEntry();             /* extern */
M2C_UNK buildIntroScene();                            /* extern */
M2C_UNK stopIntroScene();                            /* extern */
s32 updateCameraRig();                                /* extern */
extern M2C_UNK gAudioVolume;
extern s32 padButtons;
extern s32 gPadPressed;
extern s32 gComboAWon;
extern M2C_UNK func_80023078;

/* Per-frame update for the intro sequence. Once the combo has been entered it starts the intro: it sets the volumes and calls buildIntroScene, then waits for the camera rig and stops the scene. */ /* Per-frame update for the intro sequence. Once the combo has been entered it starts the intro: it sets the volumes and initIntroScene, then waits for the camera rig and stops the scene. */ void func_800313A8(void *seq) {
    if (M2C_FIELD(seq, s32 *, 0x7C) != 0) {
        if (gComboAWon == 0) {
            advanceTableEntry(seq, 1);
            return;
        }
        sendAudioCommand(0, M2C_FIELD(&gAudioVolume, s32 *, 0) * 0x147);
        sendAudioCommand(1, M2C_FIELD(&gAudioVolume, s32 *, 4) * 0x147);
        buildIntroScene();
        M2C_FIELD(seq, s32 *, 0x7C) = 0;
        M2C_FIELD(seq, s32 *, 0x90) = 0;
        M2C_FIELD(seq, void **, 0x98) = (void *) (&func_80023078 + 2);
        goto block_4;
    }
block_4:
    if (updateCameraRig() != 0) {
        stopIntroScene();
        sendAudioCommand(0x1D, 0);
        advanceTableEntry(seq, 1);
        padButtons = 0;
        gPadPressed = 0;
    }
}

