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

M2C_UNK drawWaveText();                            /* extern */
extern void *gCameraRig;
extern void *gGameState;
extern s32 gWaveTextPos0;
extern s32 gWaveTextPos1;

/* Draw callback for the menu wave text: when the menu is open and no entry is selected, copies gWaveTextPos0 or gWaveTextPos1 into the object's position, then draws it. */ void func_8006EF70(void *waveText) {
    f32 posX;
    s32 *pos;

    if ((M2C_FIELD(gGameState, s32 *, 0xBC) == 0) && (M2C_FIELD(gCameraRig, s32 *, 0x74) != 0)) {
        if (M2C_FIELD(gGameState, s32 *, 0x88) == 0) {
            posX = (f32) gWaveTextPos0;
            pos = &gWaveTextPos0;
        } else {
            posX = (f32) gWaveTextPos1;
            pos = &gWaveTextPos1;
        }
        M2C_FIELD(waveText, f32 *, 0x28) = posX;
        M2C_FIELD(waveText, f32 *, 0x2C) = (f32) M2C_FIELD(pos, s32 *, 4);
        M2C_FIELD(waveText, f32 *, 0x30) = (f32) M2C_FIELD(pos, s32 *, 8);
    }
    drawWaveText();
}

