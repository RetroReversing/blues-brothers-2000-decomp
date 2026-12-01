#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 approachS32(s32, s32, s32);
s32 tickActorTimerExpired(void *);
extern s32 gPauseAllowed;
extern s32 gFrameScale;
extern s32 gCamSpeedScale;
extern s32 padButtons;
extern s32 gStickX;
extern s32 gStickY;
extern s32 D_80140228;

/* Moves the menu cursor on stick or D-pad input with key-repeat delay; returns 1 if the cursor index changed. */ s32 func_8003D654(void *menu) {
    s32 moved;

    moved = 0;
    *(s32 *)((s8 *)menu + 0x70) = approachS32(0xFF, *(s32 *)((s8 *)menu + 0x70), gCamSpeedScale * 8);
    D_80140228 = 0;
    gPauseAllowed = 0;
    if (abs(gStickX) < 20 && abs(gStickY) < 20) {
        *(s32 *)((s8 *)menu + 0x64) = 0;
    }
    if (tickActorTimerExpired(menu) != 0) {
        *(s32 *)((s8 *)menu + 0x64) = 0;
        if (gStickY > 30) {
            moved = 1;
            *(s32 *)((s8 *)menu + 0x64) = 15;
            *(s32 *)((s8 *)menu + 0x88) -= 1;
        }
        if (gStickY < -30) {
            moved = 1;
            *(s32 *)((s8 *)menu + 0x64) = 15;
            *(s32 *)((s8 *)menu + 0x88) += 1;
        }
        if (*(s32 *)((s8 *)menu + 0x84) <= 0) {
            if (padButtons & 0x400) {
                moved = 1;
                *(s32 *)((s8 *)menu + 0x84) = 15;
                *(s32 *)((s8 *)menu + 0x88) += 1;
            }
            if (padButtons & 0x800) {
                moved = 1;
                *(s32 *)((s8 *)menu + 0x84) = 15;
                *(s32 *)((s8 *)menu + 0x88) -= 1;
            }
        } else {
            *(s32 *)((s8 *)menu + 0x84) -= gFrameScale;
        }
    }
    return moved;
}

