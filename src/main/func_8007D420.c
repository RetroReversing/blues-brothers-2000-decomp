#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Cred {
    char pad0[0x6C];
    s32 lineIndex;
    s32 lineGlyphs;
    s32 revealedGlyphs;
    s32 fadeAlpha;
    s32 initialized;
    s32 prevLineGlyphs;
} Cred;
s32 signS32();
s32 setTextColor();
s32 drawFirstFontChar();
s32 updateCreditsWanderer();
extern u8 *gCreditLines[];
extern s32 gTextShortLine;
extern s32 gTextPenX;
extern s32 gTextPenY;
extern s32 D_80107898;
extern Cred gCredits;

/* Scrolls the credits one glyph per frame: each glyph fades in, a line advances once all its glyphs are revealed, and the control codes set colors, indents and short lines. Returns 1 once every credit line has been shown. */
s32 func_8007D420(void) {
    Cred *credits;
    u8 *line;
    s32 ch;
    s32 alpha;
    s32 colorG;
    s32 colorB;
    s32 colorR;
    s32 indentLine;
    s32 t;
    s32 penY;
    s32 nextAlpha;
    char buf[0x20];

    credits = &gCredits;
    if (credits->initialized == 0) {
        credits->initialized = 1;
        credits->lineIndex = 0;
        credits->revealedGlyphs = 0;
        credits->fadeAlpha = 0;
        credits->prevLineGlyphs = 0;
        D_80107898 = 0;
    }
    updateCreditsWanderer();
    line = gCreditLines[credits->lineIndex];
    if (line == 0) {
        return 1;
    }
    credits->lineGlyphs = 0;
    gTextPenX = 0x1E;
    gTextPenY = 0x1E;
    ch = *line;
    while (ch != 0) {
        switch (signS32(credits->revealedGlyphs - credits->lineGlyphs)) {
        case -1:
            alpha = 0;
            break;
        case 0:
            alpha = credits->fadeAlpha;
            break;
        case 1:
            alpha = 0xFF;
            break;
        }
        switch (ch & 0xFF) {
        case 0xF0:
            indentLine = 0;
            colorR = 0x10;
            colorB = 0xFF;
            colorG = colorB;
            gTextShortLine = 0;
            line++;
            break;
        case 0xF1:
            indentLine = 1;
            colorB = 0xFF;
            colorG = colorB;
            colorR = colorB;
            break;
        case 0xF2:
            gTextShortLine = 1;
            break;
        case 0xA:
            gTextPenX = 0x1E;
            credits->lineGlyphs = credits->lineGlyphs + 1;
            penY = gTextPenY;
            gTextPenY = penY + 0xF;
            if ((indentLine & 0xFF) != 0) {
                gTextPenX = 0x2D;
            }
            if (gTextShortLine != 0) {
                gTextPenY = penY + 0xC;
            }
            gTextShortLine = 0;
            break;
        default:
            setTextColor(colorR, colorG, colorB, alpha);
            drawFirstFontChar(ch);
            break;
        }
        line++;
        ch = *line;
    }
    nextAlpha = (s32) ((f32) credits->fadeAlpha + 2.0f);
    credits->prevLineGlyphs = credits->lineGlyphs;
    credits->fadeAlpha = nextAlpha;
    if ((f32) nextAlpha >= 255.0f) {
        credits->fadeAlpha = 0;
        credits->revealedGlyphs = credits->revealedGlyphs + 1;
        if (credits->prevLineGlyphs + 1 < credits->revealedGlyphs) {
            credits->lineIndex = credits->lineIndex + 1;
            credits->lineGlyphs = 0;
            credits->revealedGlyphs = 0;
            credits->prevLineGlyphs = 0;
        }
    }
    return 0;
}
