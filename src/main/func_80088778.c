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

M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextPos(M2C_UNK, s32);                /* extern */
M2C_UNK drawTextBoxBackground(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
M2C_UNK drawWrappedText(s32, void *);                 /* extern */
s32 measureWrappedText(s32);                             /* extern */
s32 tickActorTimerExpired(void *);                            /* extern */
extern s32 gTextBoxMessages[];
extern s32 gScreenWidth;
extern s32 menuChoice;
extern s32 D_8014AA98;
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern CursorRec8 *D_80177E18;

/* Draws one line of the on-screen text box at the bottom of the screen, sized to fit the wrapped text, then calls the box's end callback once its timer has run out. */ void func_80088778(void *textBox) {
    s32 boxHeight = 0xC8;
    s32 boxY; s32 textHeight; CursorRec8 *dlPtr; s32 e; s32 textIndex;
    s32 savedTimer;
    s32 boxWidth;
    CursorRec8 *dlEntry;

    boxHeight = 0xC8; boxWidth = gScreenWidth - 0x1E;
    tickActorTimerExpired(textBox);
    if (M2C_FIELD(textBox, s32 *, 0x64) < -0xC8) {
        (*(M2C_UNK (**)(void *))((s8 *)(textBox) + 0xA0))(textBox);
        return;
    }
        setTextPos(0x22, 0);
    textHeight = measureWrappedText(gTextBoxMessages[(menuChoice * 0xB1) + M2C_FIELD(textBox, s32 *, 0x70)]) + 0xA; boxY = boxHeight - textHeight;
    D_8014AA98 = 0;
    drawTextBoxBackground(0x1E, boxY, boxWidth, boxHeight);
    setTextPos(0x22, boxY + 5);
    setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
    savedTimer = M2C_FIELD(textBox, s32 *, 0x64);
    textIndex = (menuChoice * 0xB1) + M2C_FIELD(textBox, s32 *, 0x70);
    M2C_FIELD(textBox, s32 *, 0x64) = 0;
    drawWrappedText(gTextBoxMessages[textIndex], textBox);
    dlPtr = D_80177E18;
    M2C_FIELD(textBox, s32 *, 0x64) = savedTimer;
    dlEntry = dlPtr++;
    D_80177E18 = dlPtr;
    dlEntry->w0 = 0xE7000000;
    dlEntry->w1 = 0;
}

