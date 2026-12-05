#include "common_local_source_158913792181.h"

typedef struct Dbg54 {
    u8 pad0[0x6C];
    s32 x6C[11];
    u8 pad98[0x14];
    f32 xAC;
    f32 xB0;
    f32 xB4;
    u8 padB8[0x48];
    f32 x100;
    f32 x104;
} Dbg54;
extern char debugFloatFmt[];
extern char debugIndexFmt[];
s32 sprintf(char *, const char *, ...);
void setTextColor(s32, s32, s32, s32);
void setTextPos(s32, s32);
void drawText(char *);

/* Draws the debug readout: five floats down the left side, then the eleven counters in a column at x=210. */ s32 drawDebugValues(Dbg54 *dbg) {
    char text[0x20];
    s32 idx;
    s32 y;
    s32 *valuePtr;

    setTextColor(0x60, 0xFF, 0xFF, 0xFF);
    if (dbg->x100 > 1e-05f) {
        setTextPos(0x32, 0x32);
        sprintf(text, debugFloatFmt, dbg->x100);
        drawText(text);
    }
    if (dbg->x104 > 1e-05f) {
        setTextPos(0x32, 0x3E);
        sprintf(text, debugFloatFmt, dbg->x104);
        drawText(text);
    }
    if (dbg->xAC > 1e-05f) {
        setTextPos(0x32, 0x4A);
        sprintf(text, debugFloatFmt, dbg->xAC);
        drawText(text);
    }
    if (dbg->xB0 > 1e-05f) {
        setTextPos(0x32, 0x56);
        sprintf(text, debugFloatFmt, dbg->xB0);
        drawText(text);
    }
    if (dbg->xB4 > 1e-05f) {
        setTextPos(0x32, 0x62);
        sprintf(text, debugFloatFmt, dbg->xB4);
        drawText(text);
    }
    valuePtr = dbg->x6C;
    for (idx = 0; idx < 11; idx++) {
        setTextPos(0xD2, 0x32 + idx * 12);
        sprintf(text, debugIndexFmt, idx, *valuePtr);
        drawText(text);
        valuePtr++;
        
    }
    return 0;
}
