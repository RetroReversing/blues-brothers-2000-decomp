#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern s32 gTextWaveTime;
extern s32 menuItemCount;
void resetTextColor(s32 a);
void beginFullscreenFade(s32 a);
void setTextColor(s32 a, s32 b, s32 c, s32 d);
void setTextPos(s32 a, s32 b);
void drawCenteredMessage(s32 a);
s16 fixedCos(u16 a);
void gfxSetPrimColor(s32 a, s32 b, s32 c, s32 d);
s32 loadSoundEffect(s32 a);
void drawPickupStatsPage(void *a);

typedef struct {
    u8 pad[0x5C];
    s32 f5C;
    s32 f60;
    u8 pad64[0x70 - 0x64];
    s32 f70;
    u8 pad74[0x7C - 0x74];
    s32 f7C;
    u8 pad80[0x88 - 0x80];
    s32 f88;
} ObjD;

/* Draws the menu screen: title, a pulsing title bar, and the five entries with
 * the selected one drawn brighter. Fades in with the alpha in f70. */
void func_8003DEF0(ObjD *menu) {
    s32 i;
    s32 y;
    s32 c;
    s32 b;

    resetTextColor(0);
    beginFullscreenFade(menu->f70 / 2);
    setTextColor(0xCE, 0x10, 0x25, menu->f70);
    setTextPos(0xA0, 0x14);
    drawCenteredMessage(0x9A);
    setTextPos(0xA0, 0x28);
    b = 0xFF - (((fixedCos((gTextWaveTime * 400) & 0xFFF0) * 127) >> 15) + 0x80) / 2;
    gfxSetPrimColor(b, b, b, menu->f70);
    setTextPos(0xA0, 0xCD);
    drawCenteredMessage(0xA2);
    for (i = 0; i < menuItemCount; i++) {
        setTextPos(0xA0, i * 15 + 0x3C);
        if (i == menu->f88) {
            c = 0xFF;
        } else {
            c = 0x77;
        }
        setTextColor(c, c, c, menu->f70);
        switch (i) {
        case 0:
            drawCenteredMessage(0xA4);
            break;
        case 1:
            drawCenteredMessage(0xA5);
            break;
        case 2:
            drawCenteredMessage(0xA6);
            break;
        case 3:
            drawCenteredMessage(0x1A);
            break;
        case 4:
            drawCenteredMessage(0x18);
            break;
        }
    }
    menu->f7C = 0x3C;
    menu->f60 = loadSoundEffect(0xD84);
    menu->f5C = menu->f70;
    drawPickupStatsPage(menu);
}
