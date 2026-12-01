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

s16 fixedCos(s32);                                      /* extern */
M2C_UNK resetTextColor(M2C_UNK);                     /* extern */
M2C_UNK gfxSetPrimColor(s32, s32, s32, u32);          /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, u32); /* extern */
M2C_UNK setTextPos(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setTextLine(M2C_UNK, s32);                /* extern */
M2C_UNK beginFullscreenFade(s32);                         /* extern */
M2C_UNK drawCenteredMessage(M2C_UNK);                     /* extern */
extern s32 menuItemCount;
extern s32 gTextWaveTime;

/* Draws the pause menu overlay: title, fade-dependent backdrop, the item list with the selected item highlighted, and the footer. */ void func_8003E0BC(void *menu) {
  u32 guard_value;
    M2C_UNK itemColor;
    M2C_UNK var_a0_2;
    s32 pulseAlpha;
    s32 i;
    s32 var_s1;
    u32 fade;

    resetTextColor(0);
    fade = M2C_FIELD(menu, u32 *, 0x70);
    beginFullscreenFade((s32) (fade + (fade >> 0x1F)) >> 1);
    setTextColor(0xCE, 0x10, 0x25, M2C_FIELD(menu, u32 *, 0x70));
    setTextPos(0xA0, 0x14);
    drawCenteredMessage(0x9A);
    setTextLine(0xA0, 0x28);
    pulseAlpha = 0xFF - ((s32) (((s32) (fixedCos((gTextWaveTime * 0x190) & 0xFFF0) * 0x7F) >> 0xF) + 0x80) / 2);
    do { gfxSetPrimColor(pulseAlpha, pulseAlpha, pulseAlpha, M2C_FIELD(menu, u32 *, 0x70)); } while (0);
    for (i = 0; i < menuItemCount; i++) {
        setTextLine(0xA0, i * 10 + 0x50);
        itemColor = 0x77;
        if (i == M2C_FIELD(menu, s32 *, 0x88)) {
            itemColor = 0xFF;
        }
        setTextColor(itemColor, itemColor, itemColor, M2C_FIELD(menu, u32 *, 0x70));
        switch (i) {
        case 0: drawCenteredMessage(0xA4); break;
        case 1: drawCenteredMessage(0xA6); break;
        case 2: drawCenteredMessage(0xA7); break;
        }
    }
    setTextPos(0x96, 0xCD);
    setTextColor(0xFF, 0xFF, 0xFF, M2C_FIELD(menu, u32 *, 0x70));
    drawCenteredMessage(0xA2);
}


