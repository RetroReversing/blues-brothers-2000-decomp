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

s32 cameraGetMode();
s32 measureWordWidth();
s32 strlen();
extern s32 gFontScale;
extern char gCharToGlyph[];
extern u8 gGlyphPadding;
extern s32 gTextPenX;
extern s32 gTextPenY;
extern s32 D_8014AA98;

/* Measures a string word-wrapped to the screen width the same way drawWrappedText lays it out, and returns the pixel height of the text block. */ s32 func_800291AC(u8 *str) {
    u8 *__base_D_800B2A04;
    s32 lineStartX;
    s32 firstGlyph;
    s32 maxLineWidth;
    u8 ch;
    u8 *nextWord;
    char *p;
    u8 c;

    p = str;
    firstGlyph = 1;
    maxLineWidth = 0x118;
    if (D_8014AA98 == 1) {
        maxLineWidth = 0xF0;
    }
    if (cameraGetMode() == 0x17) {
        gTextPenX += 0x12;
    }
    gTextPenY = 0xF;
    strlen(p);
    c = *(u8 *)p;
    lineStartX = gTextPenX;
    if (c != 0) {
        do {
            if (c == 0x20) {
                if (gTextPenX != lineStartX) {
                    do { ch = c & 0xFF; } while (0);
                    nextWord = p + 1;
                    if (maxLineWidth < (((gTextPenX + measureWordWidth(nextWord)) - (*(u8 *)&gGlyphPadding)) + 0xD)) {
                        p = nextWord;
                        gTextPenX = lineStartX;
                        gTextPenY += 0xF;
                    } else {
                        goto block_11;
                    }
                } else {
                    goto block_13;
                }
            } else {
                do { ch = c & 0xFF; } while (0);
    block_11:
            __base_D_800B2A04 = &gGlyphPadding;
                gTextPenX = ((gTextPenX)) + ((2 + ((s32) (0xB - (*(u8 *)((s8 *)((s32) (*(ch + gCharToGlyph)) + (s32) __base_D_800B2A04) + (-0x20)))) / (s32) gFontScale)));
                if (firstGlyph != 0) {
                    firstGlyph = 0;
                }
block_13:
                p += 1;
            }
            c = *(u8 *)p;
        } while (c != 0);
    }
    return gTextPenY + 0xF;
}

