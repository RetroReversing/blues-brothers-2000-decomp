#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gTextPenX;
extern s32 gTextFadeFlag;
extern s32 gTextPenY;
extern s32 D_8014AA98;
extern u8 gGlyphPadding;
s32 strlen(const char *s);
s32 cameraGetMode(void);
void setTextColor(s32 a, s32 b, s32 c, s32 d);
s32 measureWordWidth(u8 *p);
void drawFontChar(s32 c, s32 flag);

/* Draws a string word-wrapped to the screen width, revealing characters from textState's timer and fading the rest out; '~' becomes a space. */ void func_80028FF4(u8 *str, u8 *textState)
{
    s32 hiddenChars;
    s32 lineStartX;
    s32 charIndex;
    s32 firstGlyph;
    u8 *nextWord;
    s32 maxLineWidth;
    s32 len;

    firstGlyph = 1;
    maxLineWidth = 0x118;
    if (D_8014AA98 == 1) {
        maxLineWidth = 0xF0;
    }
    if (cameraGetMode() == 0x17) {
        gTextPenX += 0x12;
    }
    len = strlen((char *)str);
    hiddenChars = *(s32 *)(textState + 0x64) / 8;
    hiddenChars = len - hiddenChars;
    lineStartX = gTextPenX;
    charIndex = 0;
    while (*str != 0) {
        charIndex++;
        if (charIndex <= hiddenChars) {
            setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
            gTextFadeFlag = 0;
        } else {
            setTextColor(0xFF, 0xFF, 0xFF, 0);
            gTextFadeFlag = 1;
        }
        if (*str == '~') {
            *str = ' ';
        }
        if (*str == ' ') {
            if (gTextPenX == lineStartX) {
                str++;
                continue;
            }
            nextWord = str + 1;
            if (maxLineWidth < gTextPenX + measureWordWidth(nextWord) - gGlyphPadding + 0xD) {
                str = nextWord;
                gTextPenX = lineStartX;
                gTextPenY += 15;
                continue;
            }
        }
        drawFontChar(*str, firstGlyph);
        if (firstGlyph) {
            firstGlyph = 0;
        }
        str++;
    }
}

