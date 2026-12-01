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

M2C_UNK resetTextColor(s32);                     /* extern */
M2C_UNK setTextColor(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setTextPen(M2C_UNK, s32);                /* extern */
M2C_UNK drawWrappedText(s32, void *);                 /* extern */
s32 measureWrappedText(s32);                             /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80008160;
extern u32 gWipeHeight;
extern s32 gTextShortLine;
extern s32 gMessageText;
extern s32 D_8014AA8C;
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern CursorRec8 *D_80177E18;

typedef struct { unsigned char pad_0[104]; int field_68; unsigned char pad_6C[24]; int field_84; int field_88; } __repair_record_arg0;
/* Per-frame draw callback for a message box: positions the text pen, draws the wrapped message, and appends an end-of-display-list command. */ void func_800530C0(void *box) {
    M2C_UNK penX;
    s32 modeIsZero;
    s32 wipeActive;
    s32 text;
    s32 textLines;
    CursorRec8 *dlCmd;
    int topRow;

    text = ((__repair_record_arg0*)box)->field_88;
    ((__repair_record_arg0*)box)->field_68 = 0xB;
    wipeActive = (u32) gWipeHeight > 0U;
    modeIsZero = ((__repair_record_arg0*)box)->field_84 == 0;
    gMessageText = text;
    resetTextColor(0);
    setTextColor(0x20, 0x20, 0x20, 0xFF);
    gTextShortLine = 1;
    D_8014AA8C = modeIsZero;
    if (modeIsZero != 0) {
        penX = 0x3E;
        setTextPen(penX, wipeActive + 1);
    } else {
        setTextPen(0x22, 0xB - wipeActive);
        textLines = measureWrappedText(gMessageText);
        textLines = textLines / 15;
        textLines -= 4;
        if (textLines < 0) {
            textLines = 0;
        }
        penX = 0x22;
        topRow = 0xB - textLines;
        setTextPen(penX, topRow - wipeActive);
    }
    if (text != 0) {
        drawWrappedText(text, box);
    } else {
        debugPrintf(&D_80008160);
    }
    dlCmd = D_80177E18++;
    dlCmd->w0 = 0xE7000000;
    dlCmd->w1 = 0;
}


