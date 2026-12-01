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

extern s32 gFontScale;
extern char gCharToGlyph[];
extern char gGlyphPadding[];

/* Returns the on-screen width of a zero-terminated string, summing each glyph's advance scaled by gFontScale. */ s32 func_80028610(u8 *text) {
    u8 ch;
    s32 width;
    char *cursor;
    s32 glyph;
    u8 *glyphPad;
    u8 *charMap;

    width = 0;
    charMap = (u8 *) gCharToGlyph;
    glyphPad = (u8 *) gGlyphPadding;
    cursor = text;
    for (;;) {
        ch = *(u8 *)cursor & 0xFF;
        cursor += 1;
        if (ch != 0) {
            glyph = *(u8 *)((s32) ch + (s32) charMap);
            width = width + (2 + ((s32) (0xB - *(u8 *)(glyphPad + (glyph - 0x20))) / (s32) gFontScale));
            continue;
        }
        break;
    }
    return width;
}

