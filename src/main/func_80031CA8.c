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

M2C_UNK fixedCos(s32);                                  /* extern */
s32 getImageAsset(s32);                             /* extern */
M2C_UNK initControllerPaks();                            /* extern */
M2C_UNK refreshControllerPak(M2C_UNK);                     /* extern */
M2C_UNK resetTextColor(M2C_UNK);                     /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextLine(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawScrollingBackground(s32);                         /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */
M2C_UNK drawImageIfValid(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 gPakInitWarning;
extern s32 gPakInitError;
extern s32 gTextWaveTime;
extern s32 gPadPressed;

/* Draws the controller-pak warning screen each frame. When the pad button 0x1000 is pressed it leaves the screen; otherwise it clears the pak warning flags and re-checks the controller paks. */ void func_80031CA8(void *screen) {
    fixedCos((gTextWaveTime * 0x28F) & 0xFFFF);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    resetTextColor(1);
    drawScrollingBackground(getImageAsset(M2C_FIELD(screen, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    drawImageIfValid(M2C_FIELD(screen, s32 *, 0x60), 0xA0, 0x14, 2);
    resetTextColor(1);
    setTextLine(0xA0, 0x3C);
    drawCenteredMessage(0x43);
    drawCenteredMessage(0x44);
    drawCenteredMessage(0x25);
    drawCenteredMessage(0x60);
    if (gPadPressed & 0x1000) {
        M2C_FIELD(screen, s32 *, 0x94) = 1;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x9F);
        return;
    }
    gPakInitWarning = 0;
    refreshControllerPak(0);
    gPakInitError = 0;
    initControllerPaks();
}

