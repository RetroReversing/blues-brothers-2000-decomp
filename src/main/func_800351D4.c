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

s32 updatePlayerCameraOrbit();
s32 cameraCheckResetButtons();
extern s32 cameraDistTable;
extern s32 padButtons;
extern s32 gPadPressed;

/* Resets the actor's camera state and clears the reset-button bits from the pad input, then runs the camera orbit. */ void func_800351D4(void *actor) {
    s32 *pressedPad;

    M2C_FIELD(actor, s32 *, 0x6C) = 0;
    M2C_FIELD(actor, s32 *, 0x7C) = (s32) cameraDistTable;
    cameraCheckResetButtons(actor, 0xF);
    padButtons &= ~0x40F;
    pressedPad = &gPadPressed;
    (*pressedPad) &= ~0x40F;
    updatePlayerCameraOrbit(actor);
}

