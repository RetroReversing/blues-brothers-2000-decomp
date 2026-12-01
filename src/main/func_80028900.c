#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void drawDebugChar(u8, s32);
extern s32 gTextPenX;
extern s32 gTextPenY;
/* Draws a NUL-terminated debug string one character at a time. The pen moves back to the left margin (x 0x1E) and down 10 pixels at a newline or when the line passes x 0x125. */
void func_80028900(u8 *text) {
    u8 c;
    s32 isFirst;

    isFirst = 1;
    for (;;) {
        c = *text;
        text++;
        if (c != 0) {
            drawDebugChar(c, isFirst);
            isFirst = 0;
            if (gTextPenX >= 0x125 || c == 0xA) {
                gTextPenX = 0x1E;
                gTextPenY += 0xA;
            }
            continue;
        }
        break;
    }
}
