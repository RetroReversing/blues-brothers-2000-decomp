#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 measureTextWidth(u8 *);
u8 *findWrapBreak(u8 *, s32);
void drawDebugChar(u8, s32);
extern s32 gTextPenX;
extern s32 gTextPenY;
extern s32 gTextLineY;

/* Draws text centered at x=160, word-wrapped at 280 pixels; advances gTextLineY by one line, plus extra space after sentence-ending punctuation. */
void func_80028710(u8 *text) {
    s32 isFirst;
    s32 centerX;
    s32 endsSentence;
    s32 lineWidth;
    u8 *breakPos;
    u8 ch;

    isFirst = 1;
    endsSentence = 0;
    gTextPenX = centerX = 160;
    gTextPenY = gTextLineY;
    lineWidth = measureTextWidth(text);
    if (lineWidth > 280) {
        breakPos = findWrapBreak(text, 280);
        *breakPos = 0;
        gTextPenX = centerX - measureTextWidth(text) / 2;
        for (;;) {
            u8 *q;

            ch = *text++;

            if (ch == 0) {
                break;
            }
            drawDebugChar(ch, isFirst);
            isFirst = 0;
        }
        *breakPos = ' ';
        text = breakPos + 1;
        lineWidth = measureTextWidth(text);
        gTextPenX = centerX;
        gTextLineY += 14;
    }
    gTextPenY = gTextLineY;
    gTextPenX -= lineWidth / 2;
    for (;;) {
        u8 *q;

        ch = *text++;

        if (ch == 0) {
            break;
        }
        if (ch == '.') {
            endsSentence = 1;
        }
        if (ch == '?') {
            endsSentence = 1;
        }
        if (ch == '!') {
            endsSentence = 1;
        }
        drawDebugChar(ch, isFirst);
        isFirst = 0;
    }
    gTextLineY += 14;
    if (endsSentence) {
        gTextLineY += 10;
    }
}
