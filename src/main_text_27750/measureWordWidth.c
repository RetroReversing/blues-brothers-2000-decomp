#include "common.h"

extern u8 gCharToGlyph[];
extern u8 gGlyphPadding[];

/* Returns the pixel width of the word at text, stopping at a space or end; a '~' ends the line and is turned into a space. */ s32 measureWordWidth(u8 *text) {
    s32 index;
    s32 width;

    index = 0;
    width = 0;
    for (;;) {
        u8 c = text[index];

        if (c == 0) {
            return width;
        }
        if (c == '~') {
            text[index] = ' ';
            return width;
        }
        if (c == ' ') {
            return width;
        }
        index++;
        c = gCharToGlyph[c];
        width += 13 - gGlyphPadding[c - 0x20];
    }
}
