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
s32 gameFlagOp(s32, s32);                    /* extern */
s32 sendAudioCommand(s32, s32);            /* extern */
extern s32 updatePlatformLift;

/* Per-frame update for a platform-rise actor: on the first frame it switches to updatePlatformLift once the camera is in mode 0x25; otherwise it advances the rise timer, sends the start commands once while the game flag is set, and sets y from the base height plus that offset. */ /* Per-frame update for a platform-rise actor: waits for the camera to reach mode 0x25 and then hands off to updatePlatformLift; while the game flag is set it counts a rise timer and sends the start commands once, and it keeps its y offset from the base height. */ void func_8001C2B8(void *actor) {
    s32 unusedLimit;

    if ((*(s32 *)((s8 *)actor + 0x7C)) == 0) {
        if (cameraGetMode() == 0x25) {
            (*(s32 **)((s8 *)actor + 0x9C)) = &updatePlatformLift;
            return;
        }
        (*(s32 *)((s8 *)actor + 0x7C)) = (s32) ((*(s32 *)((s8 *)actor + 0x7C)) + 1);
        goto block_4;
    }
block_4:
    unusedLimit = -0x1F4;
    if (gameFlagOp(0x100, (*(s32 *)((s8 *)actor + 0x70))) != 0) {
        if ((*(s32 *)((s8 *)actor + 0x74)) != 0) {
            s32 newTimer;
            if ((*(s32 *)((s8 *)actor + 0x78)) == 0) {
                sendAudioCommand(0xC, 0x80);
                sendAudioCommand(8, 0x11);
            }
            (*(s32 *)((s8 *)actor + 0x78)) = 1;
            newTimer = (*(s32 *)((s8 *)actor + 0x74)) + 0xA;
            (*(s32 *)((s8 *)actor + 0x74)) = newTimer; goto block_9;
        }
    } else {
(*(s32 *)((s8 *)actor + 0x74)) = (-0x1F4);
block_9: ;
    }
    (*(f32 *)((s8 *)actor + 0xC)) = (f32) ((*(f32 *)((s8 *)actor + 0x48)) + (f32) (*(s32 *)((s8 *)actor + 0x74)));
}

