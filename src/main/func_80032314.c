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

s32 getImageAsset();
s32 resetTextColor();
s32 setTextColor();
s32 setTextPos();
s32 drawWrappedCenteredText();
s32 drawScrollingBackground();
s32 setSlotTextColor();
extern s32 gTextListLines;

/* Draws the screen's background image, then six centered text lines from gTextListLines, starting at y 0x46 and spaced 0xF apart, with each line's own color. */ void func_80032314(void *screen) {
    char *lineText;
    s32 text;
    s32 line;
    s32 textY;

    resetTextColor(1);
    line = 0;
    textY = 0x46;
    drawScrollingBackground(getImageAsset(M2C_FIELD(screen, s32 *, 0x84)));
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    lineText = &gTextListLines;
    do {
        setSlotTextColor(screen, line);
        setTextPos(0xA0, textY);
        text = *(s32 *)lineText;
        lineText += 4;
        textY += 0xF;
        line += 1;
        drawWrappedCenteredText(text);
    } while (line < 6);
}

