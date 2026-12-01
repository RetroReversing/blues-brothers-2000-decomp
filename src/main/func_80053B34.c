#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x74];
    s32 x74;
} Obj;

extern s32 measureWrappedText(u8 *);
extern void setTextPen(s32, s32);
extern void drawTextBoxBackground(s32, s32, s32, s32);
extern s32 gWipeHeight;
extern s32 gScreenWidth;
extern s32 gScreenHeight;
extern u8 *gMessageText;
extern s32 D_8014AA8C;
extern s32 D_8014AA98;

/* Sizes the message box to fit its text, sets the text pen, and draws the box background at the top or the bottom of the screen depending on the flag at D_8014AA98. */ /* Sizes the message box to fit its text, sets the text pen, and draws the box background at the top or bottom of the screen depending on the screen wipe. */ s32 func_80053B34(Obj *box) {
    s32 wipeShift;
    s32 boxTop;
    s32 textWidth;
    s32 boxRight;
    s32 boxBottom;

    wipeShift = 0;
    if (box->x74 < 0x3C) {
        box->x74 = 0x3C;
    }
    if (gWipeHeight != 0) {
        wipeShift = 1;
    }
    if (D_8014AA8C != 0) {
        setTextPen(0x3E, wipeShift + 1);
    } else {
        setTextPen(0x22, 0xB - wipeShift);
    }
    if (gMessageText != NULL) {
        textWidth = measureWrappedText(gMessageText);
        box->x74 = 0x3C;
        if (box->x74 < textWidth) {
            box->x74 = textWidth;
        }
    }
    boxTop = 0x19;
    if (gWipeHeight != 0) {
        boxTop = 0x23;
    }
    boxRight = gScreenWidth - 0x1E;
    if (D_8014AA98 == 0) {
        drawTextBoxBackground(0x1E, boxTop, boxRight, boxTop + box->x74);
    } else {
        boxBottom = gScreenHeight - boxTop;
        drawTextBoxBackground(0x1E, boxBottom - box->x74, boxRight, boxBottom);
    }
    return 0;
}

