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

s32 tickActorTimerExpired(void *);                          /* extern */
extern s32 gCamSpeedScale;
extern s32 func_80023078;

/* State machine for an actor's fade sequence, driven by its state at 0xC0. It ramps the fade value at 0x5C up by gCamSpeedScale * 2 per frame, holds for a timer, then ramps it back down and switches to func_80023078's idle callback. */ void func_8001B6D0(void *actor) {
    s32 fade;
    s32 fadeDown;
    u32 state;

    state = (*(u32 *)((s8 *)actor + 0xC0));
    switch (state) {
    case 0:
        (*(s32 *)((s8 *)actor + 0x5C)) = 0;

        (*(u32 *)((s8 *)actor + 0xC0)) = (u32) ((*(u32 *)((s8 *)actor + 0xC0)) + 1);
        return;
    case 1:
        fade = (*(s32 *)((s8 *)actor + 0x5C)) + (gCamSpeedScale * 2);
        (*(s32 *)((s8 *)actor + 0x5C)) = fade;
        if (fade >= 0xFF) {
            (*(s32 *)((s8 *)actor + 0x5C)) = 0xFF;
            (*(s32 *)((s8 *)actor + 0x64)) = 0xC8;
            {
(*(u32 *)((s8 *)actor + 0xC0)) = (u32) ((*(u32 *)((s8 *)actor + 0xC0)) + 1);
return;
}
        }
    default:
        return;
    case 2:
        if (tickActorTimerExpired(actor) != 0) {
            {
(*(u32 *)((s8 *)actor + 0xC0)) = (u32) ((*(u32 *)((s8 *)actor + 0xC0)) + 1);
return;
}
        }
        break;
    case 3:
        fadeDown = (*(s32 *)((s8 *)actor + 0x5C)) - (gCamSpeedScale * 2);
        (*(s32 *)((s8 *)actor + 0x5C)) = fadeDown;
        if (fadeDown <= 0) {
            (*(s32 *)((s8 *)actor + 0x5C)) = 0;
            (*(void **)((s8 *)actor + 0x98)) = (void *)((s8 *)&func_80023078 + 8);
            loop_goto_1:
            {
 (*(u32 *)((s8 *)actor + 0xC0)) = (u32) ((*(u32 *)((s8 *)actor + 0xC0)) + 1);
            }
            if (0)
            {
                goto loop_goto_1;
            }
            return;
        }
        break;
    case 4:
        (*(s32 (**)(void *))((s8 *)actor + 0xA0))(actor);
        break;
    }
}

