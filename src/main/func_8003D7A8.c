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

M2C_UNK resetPersistentGameState();                            /* extern */
M2C_UNK sendAudioCommand(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setScreenFade(M2C_UNK, M2C_UNK);            /* extern */
extern s32 gPauseAllowed;
extern s32 D_800B81D4;
extern s32 gPadPressed;
extern M2C_UNK updateFadeOutTransition;
extern M2C_UNK updateMainMenu;
extern M2C_UNK drawMenuScreen;

/* Exit submenu update: A starts the fade-out with the exit flag cleared, B switches back to the main menu update and draw callbacks. */ void func_8003D7A8(void *menu) {
    if (gPadPressed & 0x8000) {
        M2C_FIELD(menu, M2C_UNK **, 0x9C) = &updateFadeOutTransition;
        setScreenFade(1, 0);
        gPauseAllowed = 1;
        M2C_FIELD(menu, s32 *, 0x70) = 0;
        D_800B81D4 = 0;
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x9D);
        resetPersistentGameState();
    }
    if (gPadPressed & 0x4000) {
        M2C_FIELD(menu, M2C_UNK **, 0x9C) = &updateMainMenu;
        M2C_FIELD(menu, M2C_UNK **, 0x98) = &drawMenuScreen;
    }
}

