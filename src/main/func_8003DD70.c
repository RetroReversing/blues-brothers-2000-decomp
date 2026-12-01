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

s32 cameraGetMode();                                /* extern */
s32 sendAudioCommand(s32, s32);                /* extern */
s32 menuMoveCursor();                                /* extern */
extern s32 gPauseMenuActive;
extern s32 gMenuMaxItems;
extern s32 gPauseAllowed;
extern s32 gAudioVolume;
extern s32 gPadPressed;
extern s32 D_80140228;
extern s32 updatePauseMenuInput;
extern s32 updateMainMenu;
extern s32 updateAudioOptionsMenu;
extern s32 drawMenuScreen;
extern s32 drawPauseMenu;

/* Options submenu update: moves the cursor, clamps it to the item count, A picks the highlighted entry, and the back button returns to the pause or main menu. */ /* Options submenu update: moves the cursor, clamps it to the item count, A picks the highlighted entry and Start returns to the pause or main menu. */ void func_8003DD70(void *menu) {
    s32 cursor;
    s32 cursorMoved;
    s32 var_v0;
    s32 aHeld;
    s32 aPressed;
    s32 cursorIndex;

    cursorMoved = menuMoveCursor();
    if ((*(const s32 *)((s8 *)menu + 0x88)) < 0) {
        cursorMoved = 0;
        { (*(s32 *)((s8 *)menu + 0x88)) = 0; }
    }
    cursorIndex = *(const s32 *)((s8 *)menu + 0x88);
    if (gMenuMaxItems < cursorIndex) {
        cursorMoved = 0;
        { (*(s32 *)((s8 *)menu + 0x88)) = (s32) gMenuMaxItems; }
    }
    if (cursorMoved != 0) {
        sendAudioCommand(0xC, 0x80);
        sendAudioCommand(8, 0x90);
    }
    aPressed = gPadPressed & 0x8000;
    aHeld = aPressed;
    if (aHeld) {
        cursor = (*(const s32 *)((s8 *)menu + 0x88));
        if (cursor >= 0) {
            if (cursor >= 2)
            {
              if (cursor == 2)
              {
                if (cameraGetMode() == 0x3B) {
                  s32 audioMaxItems;
                    { (*(s32 **)((s8 *)menu + 0x9C)) = &updateAudioOptionsMenu; }
                    { (*(s32 **)((s8 *)menu + 0x98)) = &drawPauseMenu; }
                    audioMaxItems = 3;
                  gMenuMaxItems = audioMaxItems;
                } else {
                  s32 mainMaxItems;
                    { (*(s32 **)((s8 *)menu + 0x9C)) = &updateMainMenu; }
                    { (*(s32 **)((s8 *)menu + 0x98)) = &drawMenuScreen; }
                    mainMaxItems = 4;
                  gMenuMaxItems = mainMaxItems;
                }
                
                { (*(s32 *)((s8 *)menu + 0x88)) = 0; }
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x9C);
            }
            }
        }
    }
    if (gPadPressed & 0x4000) {
        { (*(s32 **)((s8 *)menu + 0x9C)) = &updatePauseMenuInput; }
        gPauseMenuActive = 0;
        gPauseAllowed = 1;
        D_80140228 = (*(const s32 *)((s8 *)menu + 0x74));
        { sendAudioCommand(0, gAudioVolume * 0x147); }
    }
}

