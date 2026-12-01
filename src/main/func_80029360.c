#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gTextPenX;
extern s32 gTextFadeFlag;
extern s32 gTextPenY;
s32 strlen(const char *s);
void setTextColor(s32 a, s32 b, s32 c, s32 d);
s32 measureWordWidth(u8 *p);
void drawFontChar(s32 c, s32 flag);

/* Draws a string word-wrapped at 280 pixels, with characters fading in according to textObj's progress counter (gTextFadeFlag marks the faded glyphs); a '~' is drawn as a space. */ void func_80029360(u8 *text, u8 *textObj)
{
    s32 opaqueCount;
    s32 lineStartX;
    s32 index;
    s32 firstChar;
    u8 *nextWord;
    s32 wrapWidth;
    s32 len;

    len = strlen((char *)text);
    firstChar = 1;
    opaqueCount = *(s32 *)(textObj + 0x64) / 8;
    opaqueCount = len - opaqueCount;
    lineStartX = gTextPenX;
    index = 0;
    while (*text != 0) {
        index++;
        if (index <= opaqueCount) {
            setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
            gTextFadeFlag = 0;
        } else {
            setTextColor(0xFF, 0xFF, 0xFF, 0);
            gTextFadeFlag = 1;
        }
        if (*text == '~') {
            *text = ' ';
        }
        if (*text == ' ') {
            if (gTextPenX == lineStartX) {
                text++;
                continue;
            }
            nextWord = text + 1;
            wrapWidth = 0x118;
            if (wrapWidth < gTextPenX + measureWordWidth(nextWord)) {
                text = nextWord;
                gTextPenX = lineStartX;
                gTextPenY += 15;
                continue;
            }
        }
        drawFontChar(*text, firstChar);
        if (firstChar) {
            firstChar = 0;
        }
        text++;
    }
}

