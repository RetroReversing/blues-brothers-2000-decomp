#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 formatFixedDecimal(f64, s32 *, s32, s32); /* extern */
s32 drawText();

/* Formats value as a fixed-point decimal with two places and draws it as text. */ void drawFloat(f32 value, s32 arg1) {
    u8 text[0x20];

    formatFixedDecimal((f64) value, text, 0xA, 2);
    drawText(text);
}
