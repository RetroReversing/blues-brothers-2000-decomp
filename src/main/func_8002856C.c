#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gFontScale;
extern char gCharToGlyph[];
extern char gGlyphPadding[];

/* Scans a string for word wrapping: returns the pointer to the last space that fits within maxWidth, or to the end of the string when the whole text fits. */ u8 *func_8002856C(u8 *text, s32 maxWidth) {
    u8 *lastSpace;
    s32 lineWidth;
    s32 raw;
    s32 ch;
    s32 spaceChar;
    u8 *glyphPad;
    u8 *charMap;
    u8 *breakPtr;
    lineWidth = 0;
    loop_goto_1:
        raw = *text;
        text++;
        ch = (u8) raw;
        if (ch == (spaceChar = 0x20)) {
            lastSpace = text - 1;
        }
        breakPtr = text;
        if (ch == 0) {
            goto out;
        }
        charMap = (u8 *) gCharToGlyph;
        glyphPad = (u8 *) gGlyphPadding;
        ch = charMap[ch];
        lineWidth += 2 + (0xB - glyphPad[ch - 0x20]) / gFontScale;
        if (lineWidth <= maxWidth) {
            goto loop_goto_1;
        }
        breakPtr = lastSpace;
    out:
    return breakPtr;
}


